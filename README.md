# EXPENSE-TRACKER-# 💰 Personal Expense Tracker in C

A simple **Personal Expense Tracker** developed using the C programming language. The program allows users to enter their salary, add multiple expenses under different categories, view all recorded expenses, and calculate their remaining money.

## 📌 Features

- Enter monthly salary
- Add multiple expenses
- Categorize expenses
- View all added expenses
- Calculate total expenses
- Calculate remaining money
- Menu-driven interface
- Supports up to 100 expense records

## 🏷️ Expense Categories

The program provides the following categories:

1. Grocery
2. Bills
3. Food
4. Travel
5. Shopping
6. Other

## 🛠️ Concepts Used

This project demonstrates several important C programming concepts:

- Structures
- Arrays of structures
- Functions
- Global variables
- if-else statements
- switch-case
- do-while loop
- for loop
- String handling using strcpy()
- User input using scanf()

## 📂 Structure Used

Each expense is stored using the following structure:

c
struct Expense
{
    float amount;
    char category[20];
};


An array of structures is used to store up to 100 expenses:


struct Expense e[100];
 ⚙️ Main Functions

addExpense()

This function:

- Takes the expense amount from the user
- Displays available expense categories
- Stores the selected category
- Saves the expense in the expense array
- Increases the expense count

### viewExpense()

This function:

- Displays all recorded expenses
- Calculates the total amount spent
- Displays the user's salary
- Calculates the remaining money using:

main()

The main() function:

- Takes the user's salary
- Displays the main dashboard
- Uses a do-while loop to repeatedly display the menu
- Uses switch-case to perform the selected operation
- Continues running until the user selects Exit

## 🖥️ Dashboard
===== DASHBOARD =====
1. Add Expense
2. Add Another Expense
3. View Expenses
4. Exit
## ▶️ How to Run
Compile the program using GCC:
bash
gcc expense_tracker.c -o expense_tracker
Run it:
bash
expense_tracker.exe

## 📊Example

text
Enter your salary: Rs. 30000

===== DASHBOARD =====
1. Add Expense
2. Add Another Expense
3. View Expenses
4. Exit

Enter choice: 1

Enter expense amount: Rs. 1500

Where did you spend your money?
1. Grocery
2. Bills
3. Food
4. Travel
5. Shopping
6. Other

Enter choice: 1
Expense added successfully!
After adding expenses, the program can display:

text
===== EXPENSE DETAILS =====
Expense 1
Category : Grocery
Amount   : Rs. 1500.000000

Salary          : Rs. 30000.000000
Total Expense   : Rs. 1500.000000
Remaining Money : Rs. 28500.000000

🚀 Future Improvements
The project can be further improved by adding:

- File handling to save expenses permanently
- Date for each expense
- Monthly budget limits
- Search and filter options
- Delete or edit expenses
- Category-wise expense totals
- Better input validation

🎓 Project Purpose

This project was developed as a C programming mini project to demonstrate the practical use of structures, functions, arrays, loops, conditional statements, and string handling in a real-world expense management application.

👨‍💻 Author

**Himanshu Rawat**

Personal Expense Tracker — C Programming Project
