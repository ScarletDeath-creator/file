#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
	string Name, Surname;
	int Age;

	cin >> Name >> Surname >> Age;

	ofstream file_write("Student.txt", ios::app);

	file_write << "Name: " << Name << "Surname: " << Surname << "Age: " << Age << endl;

	file_write.close();

	ifstream file_read("Student.txt");

	while (!file_read.eof())
	{ 
		string temp;

		file_read >> temp;
		cout << temp << " ";
	}
	file_read.close();


}