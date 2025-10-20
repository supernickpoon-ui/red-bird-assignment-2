/*
Give your answer to part 1 here.

a.
This one is given to you as an example.

#include <iostream>
using namespace std;
int main() {
    char inp[8];
    cin >> inp;
    cout << inp << endl;
    return 0;
}

Runtime error.
The code declares an array of size 8 to hold a string input.
If the user inputs a string longer than 7 characters (plus the null terminator),
it will cause a buffer overflow, leading to a runtime error.

b.

int main() {
    int a = "hello" / "world";
    return 0;
}
    runtime error
cannot divid two strings, not valid for c++. Dtrings are arrays of characters and the division is undefined
c.

#include <iostream>
using namespace std;
int main()
{
    int myNum = 5;
    if (myNum < 10)
    {
        cout << "myNum is greater than 10" << endl;
    }
    else
    {
        cout << "myNum is 10 or less" << endl;
    }
}
    logic error
if mynum less than 10 the output will be my num freater than 10 when condition is true. Since my num is 5 it will incorrectly print mynum is greater than 10.
d.

int main()
{
    int a = 4;
    int b = 0;
    int c = a / b;
}

Your answers to parts b, c, and d should end before this line.
*/

/*
Part 2:
Explain the what the following code is trying to do.
Find the bug making the results wrong
Document why and how it happens.
Write a simple fix for it.


What is the code trying to do?
the code tries the calcualte percentage that. a represents b and display it. in this case should be 75%
What is the bug?
integer division, when a/b is computed the reuslt is integer as well. since 3/4 is 0.75 they will convert it to 0
Why and how does it happen?

How to fix it?
add floar convert both to floairtn gpoint before dicision to rpeserve decimals
*/

#include <iostream>
using namespace std;
int main()
{
    int a = 3;
    int b = 4;
    int percent = (a / b) * 100;
    cout << percent << "%" << endl;
    return 0;  // returning 0 for main() just means the program ended successfully
}