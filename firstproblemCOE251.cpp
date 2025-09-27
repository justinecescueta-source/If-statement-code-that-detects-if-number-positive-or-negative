// Justine C. Escueta
// COE 251
// Prof: Engr. Marlon Bagara

// First Problem

// Libraries
#include <iostream>
#include <conio.h>
#include <math.h>
#include <iomanip> // library for fixed decimal places
#include <windows.h>
#include <process.h>

// Namespace std
using namespace std;

// gotoxy
void gotoxy (int,int);
void clrscr();
void gotoxy(int x,int y)
{
	HANDLE hConsoleOutput;
	COORD dwCursorPosition;
	cout.flush();
	dwCursorPosition.X=x;
	dwCursorPosition.Y=y;
	hConsoleOutput=GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(hConsoleOutput,dwCursorPosition);
}
void clrscr()
{
	system("cls");
}

// Main Function
int main ()
{
	// Declaration of Variables
	float _num;
	
	// Instruction
	gotoxy(5, 2); cout<<"Instruction: ";
	gotoxy(5, 3); cout<<"Numbers only. Please don't input letters."; 
	
	// Input for the number
	gotoxy(5, 5); cout<<"Input the number here: "; cin>>_num;
	
	// If statement
	if(_num > 0) // If statement for positive number
	{
		gotoxy(5, 7); cout<<_num<<" is a Positive number"; // Output for the positive number
	}
	else if(_num < 0) // Else if statement for negative number
	{
		gotoxy(5, 7); cout<<_num<<" is a Negative number"; // Output for the negative number
	}
	else // Else statement for zero 
	{
		gotoxy(5, 7); cout<<_num<<" is Zero"; // Output for the number if it is zero
	}
	
	getch();
}
