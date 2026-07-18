#include <iostream>

using namespace std;

class BankAccount
{
private:
    double balance = 0.0;

public:
    void deposit()
    {
        double amount;
        cout << "Enter the amount to deposit: ";
        cin >> amount;

        balance += amount;
    }

    void withdraw()
    {
        double amount;
        cout << "Enter the amount to withdraw: ";
        cin >> amount;

        if (amount > balance)
        {
            cout << "Insufficient balance." << endl;
        }
        else
        {
            balance -= amount;
        }
    }

    void showBalance()
    {
        cout << "Your balance is: " << balance << endl;
    }

    void showMenu()
    {
        int choice;

        while (true)
        {
            cout << "\n===== Bank Account Menu =====" << endl;
            cout << "1. Deposit Money" << endl;
            cout << "2. Withdraw Money" << endl;
            cout << "3. Show Balance" << endl;
            cout << "4. Exit" << endl;
            cout << "Choose an option: ";
            cin >> choice;

            switch (choice)
            {
            case 1:
                deposit();
                break;

            case 2:
                withdraw();
                break;

            case 3:
                showBalance();
                break;

            case 4:
                cout << "Goodbye!" << endl;
                return;

            default:
                cout << "Invalid choice. Please try again." << endl;
            }
        }
    }
};

int main()
{
    BankAccount account;
    account.showMenu();
    system("pause");

    return 0;
}
