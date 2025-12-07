#include <iostream>

struct Password
{
	char value[16]; //if the value size is 16 bits value overrides the incorrect and makes it 0 (false), than it passes
	bool incorrect;
	Password() : value(""), incorrect(true)
	{
	}
};

int main()
{
	std::cout << "Enter your password to continue:" << std::endl;
	Password pwd;
	/*
	if user enter a word bigger than 16 digits 
	*/
	std::cin >> pwd.value;//and also u should add smth to check if its bigger than 16 bytes because if it is the program will crash

	if (!strcmp(pwd.value, "********"))
		pwd.incorrect = false;
	else
		pwd.incorrect = true;
	// you can solve the problem by adding an else that does pwd.incorrect = true
	if(!pwd.incorrect)
		std::cout << "Congratulations\n";

	return 0;
}
