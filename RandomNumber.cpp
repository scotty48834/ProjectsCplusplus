/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <stdlib.h>
#include <time.h>

int main()
{
    int choice;
    int attempts;
    int number, guess;
    srand(time(NULL));
    number = (rand() % 100 ) + 1;
    std::cout<<"======Random Number Guessing=======";
    std::cout<<"Enter a difficulty level";
    std::cout<<"1. Easy";
    std::cout<<"2. Medium";
    std::cout<<"3. Hard";
    
    std::cin>>choice;
    switch(choice)
    {
        case 1:
            std::cout<<"\n Level Easy";
            attempts = 10;
            break;
        case 2:
            std::cout<<"\n Level Medium";
            attempts = 7;
            break;
        case 3:
            std::cout<<"\n Level Hard";
            attempts = 5;
            break;
        default:
            std::cout<<"\n Invalid choice";
    }

    for(int i=1;i<=attempts;i++)
    {
        std::cout<<"\n Attempt"<<i<<"of"<<attempts;
        std::cout<<"\n Enter your Guess";
        std::cin>>guess;
        
        if(number == guess)
        {
            std::cout<<"\n Number match - you got it";
            return 0;
        }
        else if (number < guess)
        {
            std::cout<<"\n Guessed number"<<guess<<"is greater than number";
        }
        else
        {
            std::cout<<"\n Guessed numer"<<guess<<"is less than the number";
        }
    }
    
    std::cout<<"\n Attempts finished - Game over";
    std::cout<<"\n The Number is "<<number;
    return 0;
}