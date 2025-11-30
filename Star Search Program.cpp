// Star Search Program.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void getScore(double &score, double &minScore, double &maxScore, double &total);
bool isLower(double &score, double &minScore);
bool isHigher(double &score, double &maxScore);
void calcAverage(double &average, double total, double minScore, double maxScore);

int main()
{
	double score, minScore, maxScore, total = 0, average = 0;

	do
	{
		cout << "Please enter the performer's score number 1: ";
		cin >> score;
		if (score < 0 || score > 10)
		{
			cout << "Please make sure the scores entered are greater than 0 and less than 10.\n";
		}
	} while (score < 0 || score > 10);

	total += score;

	minScore = score;
	maxScore = score;

	getScore(score, minScore, maxScore, total);
	
	calcAverage(average, total, minScore, maxScore);

	cout << "The total average of the performer's three middle scores is " << average << ".\n";
}

void getScore(double &score, double &minScore, double &maxScore, double &total)
{
	for (int a = 2; a < 6; a++)
	{
		do
		{
			cout << "Please enter the performer's score number " << a << ": ";
			cin >> score;
			if (score < 0 || score > 10)
			{
				cout << "Please make sure the scores entered are greater than 0 and less than 10.\n";
			}
		} while (score < 0 || score > 10);

		total += score;

		isLower(score, minScore);

		isHigher(score, maxScore);
	}
}

bool isLower(double &score, double &minScore)
{
	if (score < minScore)
	{
		minScore = score;
		return true;
	}
	return false;
}

bool isHigher(double &score, double &maxScore)
{
	if (score > maxScore)
	{
		maxScore = score;
		return true;
	}
	return false;
}

void calcAverage(double &average, double total, double minScore, double maxScore)
{
	average = (total - minScore - maxScore) / 3;
}
