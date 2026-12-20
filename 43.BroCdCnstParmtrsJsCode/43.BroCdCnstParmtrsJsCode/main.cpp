#include <iostream>
using namespace std;



void printInfo(const string &name, const int &age, double &gpa);

int main() {

	string name = "Bro";

	int age = 21;

	double gpa = 3.33;

	printInfo(name, age, gpa);

}


void printInfo(const string &name, const int &age, double &gpa) {

	//name = "Adam";
	//age = 43;
	gpa = 4.33;

	cout << name <<" "<< age <<" "<< gpa << endl;

}