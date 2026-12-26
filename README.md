# c-project-26011csecs0044


# Savings Goal Tracker

A menu-driven C program to create savings goals, log deposits, and track how many months are left to reach each goal.

## What the Project Does
- Create up to 35 savings goals with a name, target amount, initial saved amount, and monthly deposit.
- Log new deposits to any existing goal.
- View each goal's progress percentage, remaining amount, and estimated months left (rounded up to the nearest whole month).
- Handles basic edge cases like invalid goal selection, negative deposits/targets, already-reached goals, and zero/negative monthly deposits.

## How to Compile and Run
Make sure you have a C compiler (like GCC) installed, then run: 
or use vs code for running the program


On Windows (Command Prompt / PowerShell):
```bash
gcc project-26011csecs0044.c -o project-26011csecs0044.exe
project-26011csecs0044.exe
```

## Sample Input and Output

```text
--- Savings Goal Tracker ---
1. Create Savings Goal
2. Log Deposit
3. View Goals
4. Exit
Enter your choice: 1
Enter goal name: New Laptop
Enter target amount: 50000
Enter initial saved amount: 10000
Enter monthly deposit: 8000
Goal added successfully!

--- Savings Goal Tracker ---
1. Create Savings Goal
2. Log Deposit
3. View Goals
4. Exit
Enter your choice: 2
1. New Laptop
Select goal number: 1
Enter deposit amount: 5000
Deposit added! Total saved: 15000.00

--- Savings Goal Tracker ---
1. Create Savings Goal
2. Log Deposit
3. View Goals
4. Exit
Enter your choice: 3

Goal 1: New Laptop
Target: 50000.00 | Saved: 15000.00 | Monthly: 8000.00
Progress: 30.00% | Remaining: 35000.00
Estimated Months Left: 5

--- Savings Goal Tracker ---
1. Create Savings Goal
2. Log Deposit
3. View Goals
4. Exit
Enter your choice: 4
Exited program.
```
