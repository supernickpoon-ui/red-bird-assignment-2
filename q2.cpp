/*
1.
line 29, while (repeat = true)
issue:
not comparison hence causing infinite loop as the condition always evalaute to true
fix:
while (repeat == true)
2.
line 35, repeat == false;
issue:
not assignment therefore doesnt change value of repear, comparison result is discarded so repeat is still true
fix:
repeat = false;
3.
line 39, int delta = inp - a;
issue:
redeclare new local variable inside else block, delta remains 0 throughout the program
fix:remove int to refer outside delta 

*/
#include <iostream>
using namespace std;
int main()
{
    int inp = 0;
    int a = 3;
    int delta = 0;
    bool repeat = true;
    while (repeat = true)
    {
        cin >> inp;

        if (inp == -1)
        {
            repeat == false;
        }
        else
        {
            int delta = inp - a;
            cout << "Delta: " << delta << ". Enter -1 to exit.\n";
        }
    }

    cout << "Final Delta: " << delta << endl;
    return 0;
}