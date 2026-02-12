// CppCStyleStringsProject.cpp 
//
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>

int CStringLength(const char* c_str);
void CStringCopy(char*& dest, const char* source);
void CStringConcat(char*& dest, const char* source);

int CStringFindChar(char* str, char symbol);
int CStringCountChar(char* str, char symbol);

int CStringFindString(char* str, char* substr);
int CStringFindString(char* str, const char* substr);


int main()
{
    /*char hello[] = "Hello";
    char* str = new char[10];

    for (int i{}; i < 6; i++)
        str[i] = hello[i];
    
    std::cout << hello << "\n";
    std::cout << str << "\n";*/

    
    //std::cout << CStringLength("Hello") << "\n";
    
    /*char name[20];
    std::cout << "Input name: ";
    std::cin >> name;

    char* str{};
    CStringCopy(str, "Hello ");
    CStringConcat(str, name);

    std::cout << str << "\n";

    std::cout << CStringFindChar(str, '%') << "\n";*/

    /*CStringCopy(str, "Hello");
    std::cout << str << "\n";*/

    /*char* str{};
    CStringCopy(str, "Hello world");
    std::cout << CStringFindString(str, "ld");*/

    char* str = new char;
    //strcpy(str, "Hello");

    strcpy(str, "Hello");
    strcat(str, " Bobby");
    
    std::cout << strstr(str, "bb") << "\n";
}

int CStringLength(const char* c_str)
{
    int length{};
    while (c_str[length])
        length++;
    return length;
}

void CStringCopy(char*& dest, const char* source)
{
    if (dest)
        delete[] dest;

    int length{ CStringLength(source) };
    dest = new char[length + 1];
    for (int i{}; i < length; i++)
        dest[i] = source[i];
    dest[length] = '\0';
}

void CStringConcat(char*& dest, const char* source)
{
    int length{ CStringLength(dest) };
    length += CStringLength(source);

    char* concat = new char[length + 1];
    int index{};
    for (int i{}; i < CStringLength(dest); i++)
        concat[index++] = dest[i];
    for (int i{}; i < CStringLength(source); i++)
        concat[index++] = source[i];
    concat[length] = '\0';

    delete[] dest;
    dest = concat;
}

int CStringFindChar(char* str, char symbol)
{
    int position{};
    while (str[position])
    {
        if (str[position] == symbol)
            return position;
        position++;
    }            
    return -1;
}

int CStringCountChar(char* str, char symbol)
{
    int count{};
    int index{};
    while (str[index])
    {
        if (str[index] == symbol)
            count++;
        index++;
    }
    return count;
}
