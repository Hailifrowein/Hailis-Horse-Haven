// Haili Frowein
//06/18/2026
// CIS 1111 Making Decisions Excercise 1
// This program checks if a horse is within a healthy weight range.

#include <iostream>
using namespace std;

int main()
{
    int horseType;
    int weight;
	cout << "Welcome to Haili's Horse Haven." << endl;
	cout << "We believe that horse health is as important as their owner's, which means maintaining a healthy weight." << endl;
	cout << "1. Light Riding Horse" << endl;
	cout << "2. Heavy Riding Horse" << endl;
	cout << "3. Draft Horse" << endl;
	cout << "What type of horse do you have? Select 1-3: ";
	cin >> horseType;
	cout << "Enter your horse's weight in pounds: ";
	cin >> weight;
	if (horseType == 1) 
		{
		if (weight >= 840 && weight <= 1200)
			cout << "Congratulations! Your horse is within the healthy weight range for a Light Riding Horse." << endl;
		else if (weight < 840)
			cout << "Your horse is underweight, try feeding them extra grain to return them to normal weight." << endl;
		else 
			cout << "Your horse is overweight, try cutting back on grain and increasing exercise to return them to normal weight." << endl;
		}
	else if (horseType == 2)
	{
		if (weight >= 1110 && weight <= 1500)
			cout << "Congratulations! Your horse is within a regular weight range for a Heavy Riding Horse." << endl;
		else if (weight < 1110)
			cout << "Your horse is underweight, try feeding them extra grain to return them to normal weight." << endl;
		else
			cout << "Your horse is overweight, try cutting back on grain and increasing exercise to return them to normal weight." << endl;
	}
	else if (horseType == 3)
	{
		if (weight >= 1500 && weight <= 2200)
			cout << "Congratulations! Your horse is within a regular weight range for a Draft Horse." << endl;
		else if (weight < 1500)
			cout << "Your horse is underweight, try feeding them extra grain to return them to normal weight." << endl;
		else
			cout << "Your horse is overweight, try cutting back on grain and increasing exercise to return them to normal weight." << endl;
	}
	else
	{
		cout << "Sorry, that is not a valid selection." << endl;
	}
	return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
