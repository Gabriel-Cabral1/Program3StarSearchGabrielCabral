/*
 Project Name : Program4StarSearchGabrielCabral
 File Name : Program4StarSearchGabrielCabral.cpp
 Programmer : Gabriel Cabral
 Date : 11/30/25
 Requirements:
 A particular talent competition has five judges, each of whom awards a score between 0 and 10 to
 each performer. Fractional scores, such as 8.3, are allowed. A performer’s final score is
 determined by dropping the highest and lowest score received, then averaging the three remaining
 scores. Write a modular, procedural program that uses this method to calculate a contestant’s
 score
*/

#include <iostream>
#include <iomanip>
using namespace std;

double getscore();  //get and score points 1-10
bool islower(double, double); //takes two values and returns as true if the first value is less tha second. if opposite then false.
bool ishigher(double, double); //takes two values and returns as true if the first value is less tha second. if opposite then false.
double calcaverage(double, double, double, int); //gets the average of all values.

int main() {
	const int numberscores = 5; //judgescores

	double score;
	double total = 0.0;
	double minscore;
	double maxscore;
	double average;

	score = getscore();
	minscore = score;
	maxscore = score;
	total = score;

	//remaining scores
	for (int i = 2; i <= numberscores; i++) {
		score = getscore();
		total += score;
		if (islower(score, minscore)) minscore = score;
		if (ishigher(score, maxscore)) maxscore = score;
	}

	//calculation for average and display
	average = calcaverage(total, minscore, maxscore, numberscores);
	cout << fixed << setprecision(1);
	cout << "The performers final score is " << average << endl;
	return 0;
}

double getscore() {
	double score;
	do {
		cout << "Enter judge score 0-10: ";
		cin >> score;
		if (score < 0.0 || score > 10.0) {
			cout << "Score must be between 0 and 10.\n";
		}
	} while (score < 0.0 || score > 10.0);
		return score;
	}

bool islower(double value1, double value2) {
	return value1 < value2;
}
bool ishigher(double value1, double value2) {
	return value1 > value2;
}
double calcaverage(double total, double minscore, double maxscore, int numberscores) {
	double middletotal = total - minscore - maxscore;
	int middlecount = numberscores - 2;
	return middletotal / middlecount;
}