// wk03_conditional_compile_demo.cpp :
//----------------------------------------------------------------------
// 
// Author: Prof. Linda C
// 
// Simple conditional compile demo
//----------------------------------------------------------------------
#include <iostream>

//----------------------------------------------------------------------
// use symbol LC_DEBUG to control which code gets compiled
//----------------------------------------------------------------------
// all preprocessor directives should start with a # at column 1
//#define LC_DEBUG 

//----------------------------------------------------------------------
// entry point
//----------------------------------------------------------------------
int main()
{
	// app banner
	std::cout << "\nSimple conditional compile demo.\n\n";

	// all preprocessor directives should start at column 1
#ifdef LC_DEBUG
	std::cout << "\nYou only see this if the symbol LC_DEBUG is defined.\n\n";
#endif

#ifndef LC_DEBUG
	std::cout << "\nYou only see this if the symbol LC_DEBUG is NOT defined.\n\n";
#endif

	std::cout << "\nGoodbye!\n\n";

	return 0;
}
