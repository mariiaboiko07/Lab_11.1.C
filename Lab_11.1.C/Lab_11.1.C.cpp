#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstdio>
#include "file_operations.h"

using namespace std;

int main()
{
	char fname[100];
	cout << "Enter file name (e.g. t.txt): ";
	cin >> fname;

	// Перевірка існування файлу перед опрацюванням
	FILE* checkFile;
	if ((checkFile = fopen(fname, "r")) == NULL)
	{
		cerr << "File \"" << fname << "\" not found!\n";
		return 1;
	}
	fclose(checkFile);

	cout << "\nFile content:\n";
	PrintTXT(fname);

	bool result = HasNoOrOn(fname);
	if (result)
		cout << "The file contains adjacent letters \"no\" or \"on\"." << endl;
	else
		cout << "The file does NOT contain adjacent letters \"no\" or \"on\"." << endl;

	return 0;
}