#include <string>
#include <fstream>  // Required for std::ifstream
#include <iostream> // For basic I/O operations
#include <sstream>
#include <vector>
using namespace std;

int main()
{
    ifstream fin("../input2.txt");
    string s;
    int safeNum = 0;

    while (getline(fin, s))
    {
        stringstream lineStream(s);
        bool safe = true;
        int prev = 0;
        int current = 0;
        lineStream >> prev;
        lineStream >> current;
        int signal = prev - current;
        prev = current;

        if (signal > 3 || signal < -3)
        {
            continue;
        }

        if (signal < 0)
        {
            while (lineStream >> current)
            {
                signal = prev - current;
                if (signal >= 0 || signal < -3)
                {
                    safe = false;
                    break;
                }

                prev = current;
            }
        }

        else if (signal > 0)
        {
            while (lineStream >> current)
            {
                signal = prev - current;
                if (signal <= 0 || signal > 3)
                {
                    safe = false;
                    break;
                }
                prev = current;
            }
        }

        else if (signal == 0)
        {
            continue;
        }

        if (safe)
        {
            safeNum++;
        }
    }
    cout << safeNum << endl;

    return 0;
}