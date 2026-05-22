#include<iostream>
using namespace std;

int main()
{
    for (char a='A';a <='Z';a++)
    {
        for(char b='A';b<='Z';b++)
        {
            string c=string(1,a)+string(1,b); 
            cout<<c<<endl;
        }
    }
    return 0;
   
}