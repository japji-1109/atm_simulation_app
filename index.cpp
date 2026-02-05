#include <iostream>
using namespace std;

class ATM{
    private:
    int pin;
    double balance;

    public:
    ATM(){
        pin =  1234;
        balance = 100000;
    }

    bool validatePin(int enteredPin){
        return enteredPin == pin;
    }

    void checkBalance(){
        cout << "\nYour current balance is balance: ₹" << balance << endl;
    }

    void deposit(){
        double amount;
        cout << "\nEnter the amount to deposit: ₹" << endl;
        cin >> amount;

        try{
            if (amount <= 0)
                throw amount;
            balance += amount;
            cout << "Amount deposited successfully!\n" << "You current balance is: " << balance << endl;
        }catch(...){
            cout << "Invalid Deposit Amount!!" << endl;
        }
    }

    void withdraw(){
        double amount;
        cout << "\nEnter the amount to withdraw: ₹" << endl;
        cin >> amount;

        try{
            if (amount <= 0 || amount > balance)
                throw amount;
            balance -= amount;
            cout << "Please collect your cash.\n" << "Your current balance is: " << balance << endl;
        }catch(...){
            cout << "Insufficient balance or Invalid amount." << endl;
        }
    };
};

int main(){
    ATM atm;
    int enteredPin, choice;
    bool isAunthenticated = false;

    cout << "===== Welcome to ATM Simulation System =====\n";

    for (int attempts = 1; attempts <= 3; attempts++){
        cout << "Enter pin: ";
        cin >> enteredPin;

        if(atm.validatePin(enteredPin)){
            isAunthenticated = true;
            break;
        }else{
            cout <<  "Incorrect PIN! Attempt " <<attempts << "/3\n";
        }
    }

    if (!isAunthenticated){
        cout << "\nCard is blocked! Too many incorrect attempts\n";
        return 0;
    }

    do{
        cout << "\n------ ATM MENU ------\n";
        cout << "1.Balance Enquiry\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            atm.checkBalance();
            break;
        case 2:
            atm.deposit();
            break;
        case 3:
            atm.withdraw();
            break;
        case 4:
            cout << "\nThank you for using ATM. Goodbye!\n";
        default:
            cout << "Invalid Choice!\n" << endl;
            break;
        }
    }while(choice != 4);
}