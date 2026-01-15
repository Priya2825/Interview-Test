/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <string>
#include <cassert>
#include <cctype>

std::string reverse_words(const std::string &str)
{
    std::string finalResult = str;
    int n = finalResult.size();
    int i = 0;

    while (i < n)
    {
        //Check if it is alphanumeric
        if (std::isalnum(finalResult[i]))
        {
            int startOFWord = i;
             // Move to the end of the word
            while (i < n && std::isalnum(finalResult[i]))
                i++;

            int endOfWord = i - 1;
            // Reverse current word
            while (startOFWord < endOfWord)
            {
                std::swap(finalResult[startOFWord], finalResult[endOfWord]);
                startOFWord++;
                endOfWord--;
            }
        }
        else
        {
            i++;
        }
    }
    return finalResult;
}
int main()
{
    assert(reverse_words("String; 2be reversed...") ==
           "gnirtS; eb2 desrever...");

    assert(reverse_words("Hello, My name is Priya") ==
           "olleH, yM eman si ayirP");
           
    assert(reverse_words("!!! ??? ,,, ...") ==
           "!!! ??? ,,, ...");

    return 0;
}