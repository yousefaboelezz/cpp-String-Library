#pragma once

#include <iostream>

using namespace std;

class clsString
{
    private :
        string _Value;
    
    public:
        clsString()
        {
            _Value = "";
        }

        clsString(string value)
        {
            _Value =value;
        }

    void SetValue(string Value) {
        _Value = Value;
    }

    string GetValue() {
        return _Value;
    }

    __declspec(property(get = GetValue, put = SetValue)) string Value;

   static short CountWords(string S1)
    {

        string delim = " "; 
        short Counter = 0;
        short pos = 0;
        string sWord; 

        
        while ((pos = S1.find(delim)) != std::string::npos)
        {
            sWord = S1.substr(0, pos); 
            if (sWord != "")
            {
                Counter++;
            }

            S1.erase(0, pos + delim.length());
        }

        if (S1 != "")
        {
            Counter++; 
        }

        return Counter;

    }

    short CountWords()
    {
        return CountWords(_Value);
    };

};



