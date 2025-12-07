//Rebekah Bisbee
//25.FA.CIS.1202.501 C++ Software Development
//Ch16 Exceptions - Programming Assignment #15a
//12.07.2025

//This program accepts a letter and an offset value from the user. It then returns a letter of the alphabet determined by the offset value.


#include <iostream>
#include <cstring>
using namespace std;

//Function prototype
char character(char start, int offset);

//Exception classes
class invalidCharacterException {};
class invalidRangeException {};

int main()
{
	char start;
	int offset;
	char result;

	cout << "Enter a letter: ";
	cin >> start;
	cout << "Enter a whole number to offset (positive or negative): ";
	cin >> offset;
	try
	{
		result = character(start, offset);
		cout << "The resulting letter is: " << result << endl;
	}
	catch (invalidCharacterException)
	{
		cout << "Error: The 'letter' provided is not a letter of the alphabet (A-Z)" << endl;
	}
	catch (invalidRangeException)
	{
		cout << "Error: The offset provided goes into an invalid range" << endl;
	}
	return 0;
}

//***************************************************************************************
//Definition of character function to return a final letter based on passed user input	*
//***************************************************************************************
char character(char start, int offset)
{
	char alphabetLower[] = "abcdefghijklmnopqrstuvwxyz";
	char alphabetUpper[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	
	if (!isalpha(start))
	{
		throw invalidCharacterException();
	}
	
	if (islower(start))
	{
		int baseIndex = strchr(alphabetLower, start) - alphabetLower;
		int newIndex = baseIndex + offset;
		if (newIndex < 0 || newIndex >= 26)
		{
			throw invalidRangeException();
		}
		return alphabetLower[newIndex];
	}
	else // isupper(start)
	{
		int baseIndex = strchr(alphabetUpper, start) - alphabetUpper;
		int newIndex = baseIndex + offset;
		if (newIndex < 0 || newIndex >= 26)
		{
			throw invalidRangeException();
		}
		return alphabetUpper[newIndex];
	}
}
