/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

class Student
{
    public:
        string name;
        int marks[3];
        int total;
        float average;
        int rank;
        
        void input()
        {
            cout<<"\n Enter student name:";
            cin >> name;
            
            total = 0;
            for(int i =0;i<3;i++)
            {
                cout<<"Enter marks for subject:";
                cin >> marks[i];
                total = total + marks[i];
            }
            
            average = total/3;
        }    
        void display()
        {
            cout<<"Student Name:"<<name<<" "<<total<<" "<<average<<" "<<rank;
        }
        
            
};

int main()
{
    int n;
    cout<<"Enter number of students:";
    cin>>n;
    
    Student s[n];
    
    for(int i =0;i<n;i++)
    {
        s[i].input();
    }
    
    int highest = s[0].total;
    int lowest = s[0].total;
    
    for(int i =0;i<n;i++)
    {
        if(s[i].total> highest)
        {
            highest = s[i].total;
        }
        
        if (s[i].total < lowest)
        {
            lowest = s[i].total;
        }
    }
    
    for(int i=0;i<n;i++)
    {
        s[i].rank = 1;
        for(int j=0;j<n;j++)
        {
            if(s[j].total> s[i].total)
                s[i].rank++;
        }
    }
    cout <<"\n Student Results:";
    
    for(int i =0;i<n;i++)
    {
        s[i].display();
    }
    
    cout<<"\n Highest total:"<<highest;
    cout<<"\n Lowest total:"<<lowest;
    
    return 0;
}