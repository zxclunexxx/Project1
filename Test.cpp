#include "Test.hpp"

int a = 0;

//статичная функцция
//static void PrintHello()
//{
//	std::wcout << L"Hello\n";
//}

static void PrintHello();
{
	std::wcout << L"Hello\n";
}

int f00(int a)
{	
	static int g = 10;
	int d = 10;
	return 0;
}

bool isLol()
{
	return false;
}