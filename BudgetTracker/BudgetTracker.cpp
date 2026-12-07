#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    double budgetLimit = 0.0;
    int choice = 0;
    const int MAX_EXPENSES = 50;
    string expenseNames[MAX_EXPENSES];
    double expenseAmounts[MAX_EXPENSES];
    int expenseCount = 0;
    double totalSpent = 0.0;

    //Asks for the initial budget before the menu is displayed
    cout << "------ Student Budget Tracker ------" << endl;
    cout << "Enter your Budget Limit: $";
    cin >> budgetLimit;

    //Repeats the menu until the user chooses to exit
    while (choice != 3) {
        cout << "\n1. Add an expense" << endl;
        cout << "2. View spending summary" << endl;
        cout << "3. Exit" << endl;
        cout << "Choose an option: ";
        cin >> choice;

        //Checks which menu option the user picked
        if (choice == 1) {
            if (expenseCount >= MAX_EXPENSES) {
                cout << "Expense list is full, cannot add more items!" << endl;
            }
            else {
                cout << "Enter Expense Name: ";
                cin.ignore();
                getline(cin, expenseNames[expenseCount]);

                cout << "Enter Dollar Amount: $";
                cin >> expenseAmounts[expenseCount];

                //Updates current total and moves index tracker to next open slot
                totalSpent += expenseAmounts[expenseCount];
                expenseCount++;

                cout << "Expense added! Total spent so far: $" << totalSpent << endl;

                if (totalSpent > budgetLimit) {
                    cout << "WARNING! You have exceeded your budget limit: $" << fixed << setprecision(2) << budgetLimit << endl;
                }
            }
        }

        //Spending Summary
        else if (choice == 2) {
            cout << "\n----- Spending Summary -----" << endl;

            if (expenseCount == 0) {
                cout << "No expenses recorded yet." << endl;
            }
            else {
                for (int i = 0; i < expenseCount; i++) {
                    cout << i + 1 << ". " << expenseNames[i] << " - $" << fixed << setprecision(2) << expenseAmounts[i] << endl;
                }
            }

            //Calculates and displays the final totals and remaining balance
            double remaining = budgetLimit - totalSpent;
            cout << endl;
            cout << "Total Spent: $" << fixed << setprecision(2) << totalSpent << endl;
            cout << "Remaining Balance: $" << fixed << setprecision(2) << remaining << endl;
        }

        //Exits the program
        else if (choice == 3) {
            cout << "Goodbye!" << endl;
        }

        //If any number isnt 1,2, or 3, shows menu again
        else {
            cout << "Invalid choice. Try again!" << endl;
        }
    }

    return 0;
}
