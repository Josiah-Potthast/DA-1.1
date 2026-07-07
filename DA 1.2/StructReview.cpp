// Josiah Potthast
// Daily Assignment 1.2: Dynamic Memory and Structs

#include <iostream>
#include <string>
using namespace std;

struct Address
{
	string line1;
	string line2;
	string city;
	string state;
	int postalCode;
};

struct Account
{
	string firstName;
	string lastName;
	long acctNum;
	Address address;
	long long phoneNumber;
	string email;
};

struct Date
{
	int year;
	string month;
	int day;
};

struct Time
{
	int hour;
	int minute;
	string timeZone;
};

struct Reservation
{
	Account account;
	Date date;
	Time time;
	string departureAirport;
	string arrivalAirport;
	long flightNumber;
};

Address getAddress();
Account getAccount();
Date getDate();
Time getTime();
Reservation* createReservation();

void displayAddress(Address* address);
void displayAccount(Account* account);
void displayDate(Date* date);
void displayTime(Time* time);
void displayReservation(Reservation* reservation);

int main()
{
	Reservation* reservation = createReservation();
	displayReservation(reservation);
	delete reservation;
	reservation = nullptr;
}

Address getAddress()
{
	Address* address = new Address;

	cout << "Please enter line one of your address: ";
	getline(cin, address->line1);
	cout << "Please enter line two of your address: ";
	getline(cin, address->line2);
	cout << "Please enter your city: ";
	getline(cin, address->city);
	cout << "Please enter your state: ";
	getline(cin, address->state);
	cout << "Please enter your postal code: ";
	cin >> address->postalCode;
	cin.ignore();

	return *address;
}

Account getAccount()
{
	Account* account = new Account;

	cout << "Please enter your first name: ";
	getline(cin, account->firstName);
	cout << "Please enter your last name: ";
	getline(cin, account->lastName);
	cout << "Please enter your account number: ";
	cin >> account->acctNum;
	cin.ignore();
	account->address = getAddress();
	cout << "Please enter your phone number: ";
	cin >> account->phoneNumber;
	cin.ignore();
	cout << "Please enter your email address: ";
	getline(cin, account->email);

	return *account;
}

Date getDate()
{
	Date* date = new Date;

	cout << "Please enter a year: ";
	cin >> date->year;
	cin.ignore();
	cout << "Please enter the name of a month: ";
	getline(cin, date->month);
	cout << "Please enter the day of the month: ";
	cin >> date->day;
	cin.ignore();

	return *date;
}

Time getTime()
{
	Time* time = new Time;

	cout << "Please input the hour: ";
	cin >> time->hour;
	cin.ignore();
	cout << "Please input the minute: ";
	cin >> time->minute;
	cin.ignore();
	cout << "Please input the time zone: ";
	getline(cin, time->timeZone);

	return *time;
}

Reservation* createReservation()
{
	Reservation* reservation = new Reservation;

	reservation->account = getAccount();
	reservation->date = getDate();
	reservation->time = getTime();

	cout << "Please enter the airport you will be departing from: ";
	getline(cin, reservation->departureAirport);
	cout << "Please enter the airport you will be arriving at: ";
	getline(cin, reservation->arrivalAirport);
	cout << "Please enter your flight number: ";
	cin >> reservation->flightNumber;
	cin.ignore();

	return reservation;
}

void displayAddress(Address* address)
{
	cout << address->line1 << ", " << endl;

	if (address->line2 != "")
		cout << address->line2 << ", " << endl;

	cout << address->city << ", " 
		<< address->state << endl;

	cout << address->postalCode << endl << endl;
}

void displayAccount(Account* account)
{
	cout << "Name: " << account->firstName 
		<< " " << account->lastName << endl << endl;

	cout << "Account number: " << account->acctNum << endl << endl;

	cout << "Address:" << endl;
	displayAddress(&account->address);

	cout << "Phone number: " << account->phoneNumber << endl << endl;

	cout << "Email address: " << account->email << endl << endl;
}

void displayDate(Date* date)
{
	cout << date->month << " " 
		<< date->day << ", "
		<< date->year << endl << endl;
}

void displayTime(Time* time)
{
	cout << time->hour << ":";

	if (time->minute < 10)
		cout << 0;

	cout << time->minute << " ";
	cout << time->timeZone << endl << endl;
}

void displayReservation(Reservation* reservation)
{
	cout << "\nHere is your reservation info:" << endl << endl;

	cout << "Account info:" << endl << endl;
	displayAccount(&reservation->account);

	cout << "Date: ";
	displayDate(&reservation->date);

	cout << "Time: ";
	displayTime(&reservation->time);

	cout << "Departing from " << reservation->departureAirport << endl;
	cout << "Arriving at " << reservation->arrivalAirport << endl;
	cout << "Flight number: " << reservation->flightNumber << endl << endl;
}