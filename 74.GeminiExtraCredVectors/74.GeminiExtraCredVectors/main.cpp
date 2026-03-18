#include<iostream>
#include<vector>// Include the standard vector library to use dynamic arrays.
using namespace std;


//Unlike standard arrays with a fixed size, vectors are dynamic
//You can resize them and add elements after declaration.

int main() {

	//You can reate vectors for different data types (int, float, class objects, etc.)
	//Here we create a vector of integers with an initial size of 5 elements.
	// Note: The syntax was changed from emptyVector[5] (which creates an array of 5 vectors)
	//to emptyVector(5) (which creates one vector with 5 comma-separated zero-initialized integers)
	vector<int> emptyVector(5);

	//Prints the memory address of the emptyVector object itself.
	cout << &emptyVector << endl;

	//When declared with size 5, it contains 5 elements initialized to 0.
	// If declared as vector<int> v, the size would be 0.
	
	//We can initialize vectors with specific values.
	vector<int> happyVector = { 1, 2, 3 };
	vector<int> happyVector2 = { 7, 8, 9 };
	vector<int> happyVector3 = { 11, 12, 13 };
	vector<int> happyVector4 = { 14, 15, 16 };
	vector<int> happyVector5 = { 21, 22, 23 };

	cout << "Print full happyVector array to screen: " << endl;

	//Use a for loop to print the entire happyVector.
	//The size() function returns the number of elements
	//Iteration goes from 0 to size() - 1
	for (int i = 0; i < happyVector.size(); i++)
	{
		cout << happyVector[i] << endl;
	}


	cout << "\nSet happyVector[2] to int vectorElem and see value from 1,2,3 to screen " << endl;
	
	//You can access vector elements using array-styple indexing[0].
	//The value below will be 3 becuase it is at index 2 (the 3rd element).

	int vectorElem = happyVector[2];
	cout << "\n" << vectorElem << endl;

	//Modify elements directly
	cout << "Or with replacement function to replace 7 with 6 in the 7,8,9 vector " << endl;
	
	//Access the element by index and assign a new value.
	happyVector2[0] = 6;

	//Print the updated vector.
	for (int i = 0; i < happyVector2.size(); i++) {

		cout << happyVector[i] << endl;
	}

	cout << "\nPrint with push_back function " << endl;
	
	//push_back() adds a new element to the END of the vector.
	happyVector3.push_back(10);
	
	//The vector now has 4 elements (indices 0-3), containing {11, 12, 13, 10}
	for (int i = 0; i < happyVector3.size(); i++) {

		cout << happyVector3[i] << endl;
	}


	cout << "\nPrint with pop_back function " << endl;

	//pop_back removes the LAST element from the vector, reducing its size by one.
	//happyVector4 was {14, 15,16}. After this call, it becomes {14,15}
	happyVector4.pop_back();


	for (int i = 0; i < happyVector4.size(); i++) {

		cout << happyVector4[i] << endl;

	}

	cout << "Print with erase function " << endl;

	//erase() removes an element at a specific iterator position.
	//begin() points to the 1st element. begin() + 1 points to the 2nd element(value 22).
	//happyVector5 {21, 22,23} becomes {21,23}
	happyVector5.erase(happyVector5.begin() + 1);

	for (int i = 0; i < happyVector5.size(); i++) {

		cout << happyVector5[i] << endl;
	}

	cout << "Print with insert function " << endl;

	//insert() adds a new element at a specific iterator position, shifting existing elements
	//to the right. Here we insert 33 at index 1 (begin() + 1).
	//current state {21, 23} becomes {21, 33, 23}.

	happyVector5.insert(happyVector5.begin() + 1, 33);

	for (int i = 0; i < happyVector5.size(); i++) {

		cout << happyVector5[i] << endl;
	}

	cout << "or using the range based loop method. " << endl;

	//A range-based for loop iterates over every element automatiacally (Added in C++11).
	//'curElm' temporarily holds the value of the current element for each iteration.
	for (int curElm : happyVector) {

		cout << curElm << endl;
	}

}