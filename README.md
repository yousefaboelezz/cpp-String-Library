# cpp-String-Library

A small C++ library for working with strings, built around one class: `clsString`. It wraps a single `std::string` and collects the usual string operations in one place, so the calling code reads like `s.CountWords()` instead of a chain of `find`, `substr` and `erase` calls.

## Files

| File | What it is |
| --- | --- |
| `clsString.h` | The library: the `clsString` class. |
| `String Library project.cpp` | Demo console program that creates `clsString` objects, calls every method and prints each result. |

## The class

`clsString` keeps its text in a private `string _Value`, reached through a `Value` property (backed by `GetValue()` and `SetValue()`). There are two constructors: an empty one, and one that takes the starting text.

Every operation comes in two forms:

- a **static** version that takes a string and returns the result, e.g. `clsString::CountWords("some text")`
- an **instance** version that works on the object's own `Value`, e.g. `s.CountWords()`. The methods that change the text update `Value` in place; the rest only return a value.

## Methods

**Words**

- `CountWords` - number of words
- `ReverseWordsInString` - the words in reverse order
- `ReplaceWord` - replace a word, with an optional case-insensitive match

**Case**

- `UpperFirstLetterOfEachWord`, `LowerFirstLetterOfEachWord`
- `UpperAllString`, `LowerAllString`
- `InvertLetterCase(char)`, `InvertAllLettersCase`

**Counting**

- `Length`
- `CountLetters(text, enWhatToCount)` where the enum is `SmallLetters`, `CapitalLetters` or `All`
- `CountCapitalLetters`, `CountSmallLetters`
- `CountSpecificLetter(letter, MatchCase)`
- `CountVowels`, `IsVowel(char)`

**Split and join**

- `Split(text, delim)` - returns a `vector<string>`
- `JoinString(vector<string>, delim)` and `JoinString(string[], length, delim)`

**Trimming**

- `TrimLeft`, `TrimRight`, `Trim`

**Cleanup**

- `RemovePunctuations`

## Build and run

The `Value` property uses `__declspec(property(...))`, a Microsoft extension, so the project builds in Visual Studio: create a Console App, add both files to it, then build and run.

With g++ or clang that one line has to be removed or replaced with ordinary `GetValue()` / `SetValue()` calls; the rest of the class is standard C++.

## Example

```cpp
#include "clsString.h"

clsString s("hello world");

cout << s.Length() << endl;                          // 11
cout << s.CountWords() << endl;                      // 2

s.UpperFirstLetterOfEachWord();
cout << s.Value << endl;                             // Hello World

cout << clsString::CountVowels("education") << endl;  // 5
```
