// Objective: Calculate the monthly payment on a loan
// Author: Jonathan R. Lopez
// Date: 9/17/25

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main(){

  // Set precision to 2 decimal places.
  
  // Declare variables
  double loanAmount;
  double numberOfPayments;
  double monthlyInterestRate;
  double amountPaidBack;
  double interestPaid;
  double rate;
  double payment;
  double monthlyPayment;

  // DISPLAY
  cout << "Welcome to The Bank" << endl;
  // -----------------------------------

  cout << "Enter loan amount: "; cin >> loanAmount;

  cout << "Enter the number of payments to be paid: "; cin >> numberOfPayments;

  cout << "Monthly Interest rate: (enter as decimal) "; cin >> monthlyInterestRate;
  
  cout << "Enter monthly payment: "; cin >> monthlyPayment;

  // CALCULATE, get payment var

  rate = monthlyInterestRate / 12;
  double numerator = rate * (1 + rate);
  double denominator = pow((1 + rate), numberOfPayments) - 1;
  payment = (numerator / denominator) * loanAmount;


// ---------------- PRINT TO OUTPUT ----------------
  cout << endl;
  cout << "Thank you! here's your report" << endl;
  cout << "----------------------------" << endl;
  cout << "You borrowed: " << loanAmount << endl;
  cout << "Monthly Interest Rate: " << monthlyInterestRate << "%" << endl;
  cout << "your payment: " << payment << endl;
  cout << "your number of payments: " << numberOfPayments << endl;
  cout << "Monthly Payment: " << monthlyPayment;

}