#include <iostream>
#include <vector>
#include <string>


class BankAccount {
    protected:

    int accountNumber;
    std::string owner;
    double balance;

    public:

    BankAccount(int& accountNumber, std::string& owner, double& balance) 
    : accountNumber(accountNumber), owner(owner), balance(balance){
        if (this->balance < 0){

            throw std::invalid_argument("Balance is negative");

        }
    }

    void deposit(double amount) {
        if(amount <= 0) {
            throw std::invalid_argument("Invalid deposit amount");
        }
        balance += amount;
    }
    virtual void withdraw(double amount) = 0;
    virtual void printInfo() const;
    double getBalance() const;
    bool operator>(const BankAccount& other) const;

    ~BankAccount();
    
};

class CheckingAccount : public BankAccount {

};

class SavingsAccount : public BankAccount {


};

int main() {



    return 0;
};
