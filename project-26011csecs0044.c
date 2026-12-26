#include<stdio.h>

struct Goal{
    char name[35];
    float target;
    float saved;
    float monthly;
};

 int main(){
    struct Goal g[35];
    int count=0;
    int choice,i,num,months;
    float dep,rem,progress;
    
    do{
        printf("\n--- Savings Goal Tracker ---\n");
        printf("1.Create saving Goal\n");
        printf("2.Log deposit\n");
        printf("3.View Goals\n");
        printf("4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);


        switch(choice){
            case 1:
            if(count>=50){
                printf("Maximum number of goals reached.\n");
                break;
            }
            printf("Enter goal name: ");
            scanf(" %34[^\n]",g[count].name);

            printf("Enter target amount: ");
            scanf("%f",&g[count].target);
            if(g[count].target<=0){
                printf("Target amount must be greater than zero.\n");
                break;
            }

            printf("Enter initial saved amount: ");
            scanf("%f",&g[count].saved);
            if(g[count].saved<0){
                g[count].saved=0;
            }

            printf("Enter monthly deposit amount: ");
            scanf("%f",&g[count].monthly);
            count++;
            printf("Goal added successfully!\n");
            break;  

            case 2:
            if(count==0){
                printf("No goals added yet.\n");
                break;
            }
            for(i=0;i<count;i++){
                printf("%d. %s\n",i+1,g[i].name);
            }
            printf("select goal number: ");
            scanf("%d",&num);

            if(num<1 || num>count){
                printf("Invalid goal number.\n");
                break;
            }

            printf("Enter deposit amount: ");
            scanf("%f",&dep);
            if(dep<=0){
                printf("Deposit amount must be greater than zero.\n");
                break;
            }
            g[num-1].saved+=dep;
            printf("Deposit added! Total saved: %.2f\n", g[num-1].saved);
            break;

            case 3:
            if(count==0){
                printf("No goals to show.\n");
                break;
            }
            for(i=0;i<count;i++){
                progress =(g[i].saved / g[i].target) * 100;
                if(progress>100){
                    progress=100;
                }
                rem = g[i].target - g[i].saved;
                if(rem<0){
                    rem=0;
                }
                printf("\n Goal %d: %s\n",i+1,g[i].name);
                printf("Target: %.2f | Saved: %.2f | Progress: %.2f%% | Remaining: %.2f\n", g[i].target, g[i].saved, progress, rem);
                if(rem==0){
                    printf("Months left:0(Goal reached!)\n");
                }
                else if(g[i].monthly<=0){
                    printf("Months left: Cannot calculate (Monthly deposit is zero or negative)\n");
                }
                else{
                    months = rem/ g[i].monthly;
                    if(rem > (months * g[i].monthly)){
                        months++;
                    }
                    printf("Months left: %d\n",months);
                }
            }
            break;

            case 4:
            printf("Exited the program.\n");
            break;
             
            default:
            printf("Invalid choice. Please try again.\n");

        }
    }
    while(choice!=4);
    return 0;
 }