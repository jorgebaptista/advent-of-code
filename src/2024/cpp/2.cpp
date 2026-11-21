#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

int main()
{
    /*************** Puzzle 1 *****************/
    ifstream fin("../test.txt");
    string s;
    int safe = 0;

    while (getline(fin, s))
    {
        stringstream lineStream(s);
        bool is_safe = true;
        int prev = 0;
        int current = 0;
        lineStream >> prev; // first number

        bool increasing = true;
        bool first = false;

        while (lineStream >> current)
        {
            if (!first)
            {
                first = true;
                if (current < prev)
                    increasing = false;
            }
            else if ((increasing && current < prev) || (!increasing && current > prev))
            {
                is_safe = false;
                break;
            }

            if (abs(prev - current) > 3 || abs(prev - current) < 1)
            {
                is_safe = false;
                break;
            }

            prev = current;
        }

        if (is_safe)
            safe++;
    }

    cout << "Answer to puzzle 1: " << safe;

    /*************** Puzzle 2 *****************/
    safe = 0;
    fin.clear();
    fin.seekg(0, ios::beg);

    while (getline(fin, s))
    {
        stringstream lineStream(s);
        bool is_safe = true;
        bool removed = false;
        int prev = 0;
        int current = 0;
        lineStream >> prev; // first number

        bool increasing = true;
        bool first = false;

        while (lineStream >> current)
        {
            if (!first)
            {
                // need to check if the first number is removed
                first = true;
                if (current < prev)
                    increasing = false;
            }
            else if ((increasing && current < prev) || (!increasing && current > prev))
            {
                if (!removed)
                {
                    removed = true;
                    continue;
                }
                else
                {
                    is_safe = false;
                    break;
                }
            }

            if (abs(prev - current) > 3 || abs(prev - current) < 1)
            {
                if (!removed)
                {
                    removed = true;
                    continue;
                }
                else
                {
                    is_safe = false;
                    break;
                }
            }

            prev = current;
        }

        if (is_safe)
            safe++;
    }

    cout << "\nAnswer to puzzle 2: " << safe << "\n";

    return 0;
}