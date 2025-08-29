//
//Mehraj Hasan Nafi, Ana Silva
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int SIZE = 10;
    for (int i = 0; i <= SIZE; i++)
    {
        cout << setw(4) << "====";
    }
    cout << endl;
    
    for (int i = 1; i <= (SIZE / 2 - 3); i++)
    {
        cout << setw(4) << " ";
    }
    cout << "**Multiplication Table**" << endl;
    for (int i = 0; i <= SIZE; i++)
    {
        cout << setw(4) << "====";
    }
    cout << endl;

    cout << " ";
    for (int i = 1; i <= SIZE; i++)
    {
        cout << setw(4) << i;
    }
    cout << endl;
    
    for (int i = 0; i <= SIZE; i++)
    {
        cout << setw(4) << "----";
    }
    cout << endl;
    
    for (int i = 1; i <= SIZE; i++)
    {
        cout << setw(3) << i << "|";
        for (int j = 1; j <= SIZE; j++)
        {
            // Display the product in 4-space
            cout << setw(4) << i * j;
        }
        cout << endl;
    }
    return 0;
}

