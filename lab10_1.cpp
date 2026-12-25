#include<iostream>
#include<iomanip>
using namespace std;

int main(){	
	double loan, interestRate, payment;

	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> interestRate;
	cout << "Enter amount you can pay per year: ";
	cin >> payment;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	int year = 1;
	double interest, total, newBalance;

	while (loan > 0){
		interest = loan * interestRate / 100;
		total = loan + interest;
		newBalance = total - payment;
		if(newBalance < 0){
			newBalance = 0;
		}
		if(payment > total){
			payment = total;
		}

		cout << fixed << setprecision(2); 
		cout << setw(13) << left << year; 
		cout << setw(13) << left << loan;
		cout << setw(13) << left << interest;
		cout << setw(13) << left << total;
		cout << setw(13) << left << payment;
		cout << setw(13) << left << newBalance;
		cout << "\n";	
		year++;
		loan = newBalance;
	}

	return 0;
}