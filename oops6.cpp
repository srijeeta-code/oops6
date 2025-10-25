#include<iostream>
using namespace std;
class Customer{
    string name;
    int account_number,balance;
    static int totalcustomer;
    static int totalbalance;
    public:
    Customer(string name,int account_number,int balance){
        this->name=name;
        this->account_number=account_number;
        this->balance=balance;
        totalcustomer++;
        totalbalance+=balance;
    }
   static void acceStatic(){
       cout<<"Total number of customers:"<<totalcustomer<<endl;
       cout<<"TOtal balance:"<<totalbalance<<endl;
   }
   void deposit(int amount){
       if(amount>0){
           balance+=amount;
           totalbalance+=amount;
       }
   }
    void withdraw(int amount){
       if(amount<=balance && amount>0){
           balance-=amount;
           totalbalance-=amount;
       }
   }
   void display(){
        cout<<name<<" "<<account_number<<" "<<balance<<" "<<totalcustomer<<endl;
   }
};
   
    int Customer::totalcustomer=0;
    int Customer::totalbalance=0;
    int main(){
        Customer A1("Rohit",1,1000);
        Customer A2("Mohit",2,1800);
        Customer A3("Mohan",3,2000);
       A1.deposit(800);
       A2.withdraw(500);
       Customer::acceStatic();
       return 0;
    }