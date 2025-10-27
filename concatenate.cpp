/*
Pseudocode
I need to get user input set it to a str and then concatenate strings and return the output to the user
*/

#include <iostream>
#include <string>
// including iostream for cin and cout
// including string for strings in C++

using namespace std;
// standard namespace

int main()
{
    // main  function

    string string1, string2, contatenatedStrings;
    // three variables that are all strings

    for (int i = 1; i <= 3; i++)
    {
        cout << "String " << i << " ";
        // iterate i while i is less than 3 and use its value for string number

        cout << "What is your first string? ";
        getline(cin, string1);
        // prints message asking user for first string
        // getline reads entire string not just first word unlike cin and takes input from cin and puts output in string1

        cout << "What is your Second string? ";
        getline(cin, string2);

        contatenatedStrings = string1 + string2;
        // concatnates first and second strings with + and stores result in contatenatedStrings

        cout << "Concatenated string: " << contatenatedStrings << "\n\n ";
        // contatenatedStrings outputted to user
    }
    return 0;
}
/*
Recources:
https://www.w3schools.com/cpp/cpp_strings.asp
https://www.w3schools.com/cpp/cpp_strings_concat.asp
https://www.geeksforgeeks.org/cpp/getline-string-c/
*/