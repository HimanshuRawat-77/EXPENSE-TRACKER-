
#include <stdio.h>
#include <string.h>

struct Expense
{
    float amount;
    char category[20];
};

struct Expense e[100];
int count = 0;
float salary;

// Function to add expense 
void addExpense()
{
    int choice;

    printf("\n   ADD EXPENSE    \n");
 
    printf("Enter expense amount: Rs. ");
    scanf("%f", &e[count].amount);

    printf("\nWhere did you spend your money?\n");
    printf("1. Grocery\n");
    printf("2. Bills\n");
    printf("3. Food\n");
    printf("4. Travel\n");
    printf("5. Shopping\n");
    printf("6. Other\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        strcpy(e[count].category, "Grocery");
    }
    else if(choice == 2)
    {
        strcpy(e[count].category, "Bills");
    }
    else if(choice == 3)
    {
        strcpy(e[count].category, "Food");
    }
    else if(choice == 4)
    {
        strcpy(e[count].category, "Travel");
    }
    else if(choice == 5)
    {
        strcpy(e[count].category, "Shopping");
    }
    else
    {
        strcpy(e[count].category, "Other");
    }

    count++;

    printf("\nExpense added successfully!\n");
}


// Function to view expenses 
void viewExpense()
{
    int i;
    float total = 0;
    float remaining;

    printf("\n===== EXPENSE DETAILS =====\n");

    if(count == 0)
    {
        printf("No expenses added yet.\n");
    }
    else
    { 
        // EXPENSE DETAILS 
        for(i = 0; i < count; i++)
        {
            printf("\nExpense %d\n", i + 1);
            printf("Category : %s\n", e[i].category);
            printf("Amount   : Rs. %f\n", e[i].amount);

            total = total + e[i].amount;
        }
    }

    remaining = salary - total;

    printf("\n");
    printf("Salary          : Rs. %f\n", salary);
    printf("Total Expense   : Rs. %f\n", total);
    printf("Remaining Money : Rs. %f\n", remaining);
    printf("\n");
}


int main()
{
    int choice;

    printf("================================\n");
    printf("    PERSONAL EXPENSE TRACKER\n");
    printf("================================\n");

    printf("\nEnter your salary: Rs. ");
    scanf("%f", &salary);

    do
    {
        printf("\n===== DASHBOARD =====\n");
        printf("1. Add Expense\n");
        printf("2. Add Another Expense\n");
        printf("3. View Expenses\n");
        printf("4. Exit\n");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
            case 2:
                addExpense();
                break;

            case 3:
                viewExpense();
                break;

            case 4:
                printf("\nThank you!\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}