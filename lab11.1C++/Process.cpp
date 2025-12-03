#include <iostream>
#include <fstream>  
#include "Process.h" 

using namespace std;

bool HasPairs(const char* filename) {
	ifstream f;

	f.open(filename);

	if (!f)
	{
		cerr << "Error opening file: " << filename << endl;
		return false;
	}
	char prev, curr;

	f.get(prev);

	while (!f.eof())
	{
		f.get(curr);

		if (f.fail()) break;

		if ((prev == 'n' && curr == 'o') || (prev == 'o' && curr == 'n'))
		{
			f.close(); // Закриваємо файл перед виходом
			return true; 
		}
		prev = curr;
	}
	f.close();
	return false;
}