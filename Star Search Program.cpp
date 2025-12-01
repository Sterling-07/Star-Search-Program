// Star Search Program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

//Create necessary functions
void getScore(double &score, double &minScore, double &maxScore, double &total);
bool isLower(double &score, double &minScore);
bool isHigher(double &score, double &maxScore);
void calcAverage(double &average, double total, double minScore, double maxScore);

int main()
{
	//Create necessary variables
	double score, minScore, maxScore, total = 0, average = 0;

	//Create do while loop that gets the performer's first score and validates it before moving on
	do
	{
		cout << "Please enter the performer's score number 1: ";
		cin >> score;
		if (score < 0 || score > 10)
		{
			cout << "Please make sure the scores entered are greater than 0 and less than 10.\n";
		}
	} while (score < 0 || score > 10);

	//Add this score to the total 
	total += score;

	//Save the score as the min and max score
	minScore = score;
	maxScore = score;

	//Call function in order to get the rest of the scores for the performer
	getScore(score, minScore, maxScore, total);
	
	//Call function to calculate the average of the three scores
	calcAverage(average, total, minScore, maxScore);

	//Display the average of the three scores
	cout << "The total average of the performer's three middle scores is " << average << ".\n";
}

//Create definition of function in order to get the remaining scores
void getScore(double &score, double &minScore, double &maxScore, double &total)
{
	//Use a for loop to prompt the user to enter the next four scores
	for (int a = 2; a < 6; a++)
	{
		//Use a do while loop to repeat and validate the scores the user enters
		do
		{
			cout << "Please enter the performer's score number " << a << ": ";
			cin >> score;
			if (score < 0 || score > 10)
			{
				cout << "Please make sure the scores entered are greater than 0 and less than 10.\n";
			}
		} while (score < 0 || score > 10);

		//Keep adding each score to the total
		total += score;

		//Call function to determine the minimum score
		isLower(score, minScore);

		//Call function to determine the maximum score
		isHigher(score, maxScore);
	}
}

//Create function definition to determine the minimum score
bool isLower(double &score, double &minScore)
{
	//Use if to determine the minimum score and then save it as minScore and return this value as true
	if (score < minScore)
	{
		minScore = score;
		return true;
	}
	return false;
}

//Create function definition to determine the maximum score
bool isHigher(double &score, double &maxScore)
{
	//Use if to determine the maximum score and then save this as maxScore and then return true
	if (score > maxScore)
	{
		maxScore = score;
		return true;
	}
	return false;
}

//Create definition to calculate the average of the three middle score by subtracting the minimum and maximum score and then dividing by three
void calcAverage(double &average, double total, double minScore, double maxScore)
{
	average = (total - minScore - maxScore) / 3;
}
