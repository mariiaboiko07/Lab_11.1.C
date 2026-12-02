#define _CRT_SECURE_NO_WARNINGS
#include "file_operations.h"
#include <iostream>
#include <cstdio>

using namespace std;

// Виведення вмісту текстового файлу на екран засобами мови С
void PrintTXT(const char* fname)
{
	FILE* f;
	if ((f = fopen(fname, "r")) == NULL)
	{
		cerr << "Error opening file \"" << fname << "\"!\n";
		return;
	}

	int ch;
	while ((ch = fgetc(f)) != EOF)
	{
		cout << (char)ch;
	}
	cout << endl;
	fclose(f);
}

// Перевірка наявності пари сусідніх букв "no" або "on" у файл засобами мови С
bool HasNoOrOn(const char* fname)
{
	FILE* f;
	if ((f = fopen(fname, "r")) == NULL)
	{
		cerr << "Error opening file \"" << fname << "\"!\n";
		return false;
	}

	int prev = EOF;
	int ch;
	while ((ch = fgetc(f)) != EOF)
	{
		if ((prev == 'n' && ch == 'o') || (prev == 'o' && ch == 'n'))
		{
			fclose(f);
			return true;
		}
		prev = ch;
	}

	fclose(f);
	return false;
}