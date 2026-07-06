// Josiah Potthast
// Daily Assignment 1.1: Pointer Review Problems

#include <iostream> 
using namespace std;

void displayNameAndAge(string* namePtr, int* agePtr);
void displayIntArray(int* nums, int size);
int* makeIntArray(int size);

int main()
{
	cout << "\tExercise 1\n\n";

	int age = 45;
	string name = "Billy";
	int* agePtr = &age;
	string* namePtr = &name;

	displayNameAndAge(namePtr, agePtr);

	cout << "\n****************************************\n";
	cout << "\tExercise 2\n\n";

	int numberArray[] = { 10, 20, 30, 40, 50 };

	displayIntArray(numberArray, size(numberArray));

	cout << "\n****************************************\n";
	cout << "\tExercise 3\n\n";

	cout << "How many numbers? ";
	int size;
	cin >> size;

	int* arrayPtr = makeIntArray(size);

	displayIntArray(arrayPtr, size);

	delete[] arrayPtr;
	arrayPtr = nullptr;

	return 0;
}

void displayNameAndAge(string* namePtr, int* agePtr)
{
	cout << "Name: " << *namePtr << endl;
	cout << "Age: " << *agePtr << endl;
}

void displayIntArray(int* nums, int size)
{
	cout << "Your numbers were: " << endl;

	for (int i = 0; i < size; i++)
	{
		cout << *(nums + i) << endl;
	}
}

int* makeIntArray(int size)
{
	int* numPtr = new int[size];

	for (int i = 0; i < size; i++)
	{
		cout << "Give me an int: ";
		cin >> *(numPtr + i);
	}

	return numPtr;
}