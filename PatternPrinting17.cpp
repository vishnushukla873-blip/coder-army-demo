#include<iostream>
using namespace std;
int main()
{
int row , col;

for(row=1;row<=7;row=row+1)
{
   for(col=row;col<=6;col=col+1)
    {
        char name='a'+row-1;
        cout<<name<<" ";
    }

   cout<<endl;
}

return 0;













}