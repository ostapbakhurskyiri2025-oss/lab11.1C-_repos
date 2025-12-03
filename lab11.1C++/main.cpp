#include <iostream>
#include "Process.h" 

using namespace std;

int main()
{
    char filename[100];

    cout << "Enter file name: ";
    cin >> filename; 

    if (HasPairs(filename))
    {
        cout << "The file contains pair 'no' or 'on'." << endl;
    }
    else
    {
        cout << "Pairs not found." << endl;
    }

    return 0;
}