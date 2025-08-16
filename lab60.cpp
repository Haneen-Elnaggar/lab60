#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    int item;
    string temp;
    vector <string> vec;

    cout << "how many items you want to enter : ";
    cin >> item;

    for (int i = 0;i < item;++i) {
        cout << "enter a string : ";
        getline(cin >> ws, temp);
        vec.push_back(temp);
    }

    cout << "enter an index number :";
    cin >> item;

    cout << "the element at index " << item << " is : " << vec.at(item);


}
