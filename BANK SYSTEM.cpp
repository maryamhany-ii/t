#include <iostream>
using namespace std;

class BankAccount{
private:
    string ownerName;
    double balance;
    int pincode;

    bool verifyPIN(){
    int enteredPIN;
    cout <<"Enter your PIN:";
    cin>> enteredPIN;
    if ( enteredPIN == pincode )
        return true;
    else
        return false;
    }

public:
    BankAccount(){
    balance = 0.0;
    }

void createAccount(){
    cout << " Enter your name ";

    getline(cin,ownerName);
    cout << " set your 4- digit PIN:";
    cin >> pincode;
    cout << "Account created successfully.\n";
}

void deposit(){
    if(!verifyPIN()){
        cout << "Incorrect PIN . Access dentied.\n";
        return;
    } else {
    double amount;
    cout << " Enter amount to deposite:";
    cin >> amount;
    if (amount > 0){
        balance += amount;
        cout << "Deposite"<< amount <<"EGP successfully.\n";

    }
    }

}

void withdrew(){
if(!verifyPIN()){
    cout << "Incorrect PIN . Access dentied.\n";
        return;
    } else{
    double amount;
    cout << " Enter amount to withdrew";
    cin>>amount;
    if(amount > balance){
      cout << "there is not enough money in the account";
    } else if ( amount >0){
      balance-=amount;
      cout << "withdrew"<< amount <<"EGP successsfully.\n";
    } else {
    cout<< "Invalid amount.\n";
    }
    }
}

void displayAccount(){
if(!verifyPIN()){
    cout << "Incorrect PIN . Access dentied.\n";
        return;
} else {
    cout<<"\n----Account Info ----\n";
    cout<<"Name:"<<ownerName<<endl;
    cout<<"Balance:"<<balance<<"EGP"<<endl;
}}
};

int main(){
    BankAccount myAccount;

    int choice;

    cout<<"welcome to our Bank System\n";
    cout<<"----------------------------------\n";
    myAccount.createAccount();

    do{
        cout<<"\n--menu--\n";
        cout<<"1.Deposit\n";
        cout<<"2.Withdrew\n";
        cout<<"3.display Account Info\n";
        cout<<"4.Exit\n";
        cout<<"Enter your choice:";
        cin>>choice;

        switch(choice){
        case 1:
            myAccount.deposit();
            break;
        case 2:
            myAccount.withdrew();
            break;
        case 3:
            myAccount.displayAccount();
            break;
        case 4:
            cout<<" Thank you for using our bank.\n";
            break;
        default:
            cout<<"Invalid choice.Try again.\n";
        }

    }while(choice!=4);
}
