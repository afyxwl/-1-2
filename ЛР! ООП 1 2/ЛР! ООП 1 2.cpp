#include <iostream>
#include <Windows.h>
#include <io.h>
#include <fcntl.h>
using namespace std;

class Address
{
private:
    wstring name;
    wstring street;
    int houseNumber;

public:
    Address() : name(L""), street(L""), houseNumber(0)
    {
        wcout << L"Викликано конструктор без параметрів за адресою: " << this << endl;
    }

    Address(const wstring& n, const wstring& s, int h) : name(n), street(s), houseNumber(h)
    {
        wcout << L"Викликано конструктор з параметрами за адресою: " << this << endl;
    }

    Address(const Address& other)
    {
        wcout << L"Викликано конструктор копіювання для об'єкта за адресою: "
            << &other << L", створено об'єкт за адресою: " << this << endl;
        name = other.name;
        street = other.street;
        houseNumber = other.houseNumber;
    }

    ~Address()
    {
        wcout << L"Викликано деструктор, звільняється пам'ять за адресою: " << this << endl;
    }
    void setName(const wstring& n) { name = n; }
    wstring getName() { return name; }

    void setStreet(const wstring& s) { street = s; }
    wstring getStreet() { return street; }

    void setHouseNumber(int h) { houseNumber = h; }
    int getHouseNumber() { return houseNumber; }

    void printAddress()
    {
        wcout << L"Ім'я: " << name << L"\t Вулиця: " << street << L"\t Будинок: " << houseNumber << endl;
    }

    void setAllInfo(const wstring& n, const wstring& s, int h)
    {
        name = n;
        street = s;
        houseNumber = h;
        wcout << L"Ім'я: " << name << L"\t Вулиця: " << street << L"\t Будинок: " << houseNumber << endl;
    }
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    _setmode(_fileno(stdout), _O_U8TEXT);
    _setmode(_fileno(stdin), _O_U8TEXT);

    Address adr;
    Address* adr1 = new Address;
    Address spis[3]; 

    adr.setAllInfo(L"Іван", L"Шевченка", 15);
    adr1->setAllInfo(L"Петро", L"Франка", 22);

    adr.printAddress();
    adr1->printAddress();

    spis[0].setAllInfo(L"Марія", L"Лесі Українки", 10);
    spis[1].setAllInfo(L"Олександр", L"Бандери", 5);
    spis[2].setAllInfo(L"Наталія", L"Могилевська", 7);

    wcout << L"\nДрук масиву:\n";
    for (int i = 0; i < 3; i++)
    {
        spis[i].printAddress();
    }

    delete adr1;

    return 0;
}
