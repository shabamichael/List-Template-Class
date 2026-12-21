#include <list>
#include <iostream>
using std::list;
using std::cout;
using std::endl;


int main()
{
	list<int> listContainer;
	for (int i = 0; i <= 5; i++)
		listContainer.push_back(i);

	cout << "List contains :\n";
	list<int>::iterator it;
	for (it = listContainer.begin(); it != listContainer.end(); it++)
		cout << *it << " ";
	cout << endl;

	cout << "Setting all entries to 0:\n";

	for (it = listContainer.begin(); it != listContainer.end(); it++)
		*it = 0;
	cout << "List now contains:\n";
	for (it = listContainer.begin(); it != listContainer.end(); it++)
		cout << *it << " ";
	cout << endl;


	return 0;
}