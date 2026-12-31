
#include <iostream>
using namespace std;

int main()
{
    cout << "SHORT" << endl;
    cout << "Minimum Value: " << numeric_limits<short>::min() << endl;
    cout << "Maximum Value: " << numeric_limits<short>::max() << endl;
    cout << "Size: " << sizeof(short) << " bytes" << endl;
    cout << "Type: " << typeid(short).name() << endl << endl;

    cout << "INT" << endl;
    cout << "Minimum Value: " << numeric_limits<int>::min() << endl;
    cout << "Maximum Value: " << numeric_limits<int>::max() << endl;
    cout << "Size: " << sizeof(int) << " bytes" << endl;
    cout << "Type: " << typeid(int).name() << endl << endl;

    cout << "LONG" << endl;
    cout << "Minimum Value: " << numeric_limits<long>::min() << endl;
    cout << "Maximum Value: " << numeric_limits<long>::max() << endl;
    cout << "Size: " << sizeof(long) << " bytes" << endl;
    cout << "Type: " << typeid(long).name() << endl << endl;

    cout << "LONG LONG" << endl;
    cout << "Minimum Value: " << numeric_limits<long long>::min() << endl;
    cout << "Maximum Value: " << numeric_limits<long long>::max() << endl;
    cout << "Size: " << sizeof(long long) << " bytes" << endl;
    cout << "Type: " << typeid(long long).name() << endl << endl;

    cout << "UNSIGNED INT" << endl;
    cout << "Minimum Value: " << numeric_limits<unsigned int>::min() << endl;
    cout << "Maximum Value: " << numeric_limits<unsigned int>::max() << endl;
    cout << "Size: " << sizeof(unsigned int) << " bytes" << endl;
    cout << "Type: " << typeid(unsigned int).name() << endl << endl;

    cout << "SIGNED INT" << endl;
    cout << "Minimum Value: " << numeric_limits<signed int>::min() << endl;
    cout << "Maximum Value: " << numeric_limits<signed int>::max() << endl;
    cout << "Size: " << sizeof(signed int) << " bytes" << endl;
    cout << "Type: " << typeid(signed int).name() << endl << endl;

    cout << "FLOAT" << endl;
    cout << "Minimum Value: " << numeric_limits<float>::lowest() << endl;
    cout << "Maximum Value: " << numeric_limits<float>::max() << endl;
    cout << "Size: " << sizeof(float) << " bytes" << endl;
    cout << "Type: " << typeid(float).name() << endl << endl;

    cout << "DOUBLE" << endl;
    cout << "Minimum Value: " << numeric_limits<double>::lowest() << endl;
    cout << "Maximum Value: " << numeric_limits<double>::max() << endl;
    cout << "Size: " << sizeof(double) << " bytes" << endl;
    cout << "Type: " << typeid(double).name() << endl << endl;

    cout << "LONG DOUBLE" << endl;
    cout << "Minimum Value: " << numeric_limits<long double>::lowest() << endl;
    cout << "Maximum Value: " << numeric_limits<long double>::max() << endl;
    cout << "Size: " << sizeof(long double) << " bytes" << endl;
    cout << "Type: " << typeid(long double).name() << endl << endl;

    cout << " character " << endl;
    cout << "Size: " << sizeof(char) << "bytes" << endl;
    cout << "Type: " << typeid(char).name() << endl<<endl;

    cout << " Boolean " << endl;
    cout << "Size: " << sizeof(bool) << "bytes" << endl;
    cout << "Type: " << typeid(bool).name() << endl << endl;

    auto name = "shoaib";

    

    return 0;
}
