#include <iostream>
#include <string>

using namespace std;

//1 

/*int power(int base, int exponent) {
	int result = 1;

	for (int i = 0; i < exponent; i++) {
		result = result * base;
	}
	return result;
   }*/

   //2

   /*int sumBetw(int start, int end) {
	   int sum = 0;

	   if (start > end) {
		   int temp = start;
		   start = end;
		   end = temp;
	   }

	   for (int i = start; i <= end; i++) {
		   sum += i;
	   }
	   return sum;
   }*/


   //3

   /*bool perfct(int num) {
	   int sum = 0;
	   for (int i = 1; i < num; i++) {
		   if (num % i == 0) {
			   sum += i;
		   }
	   }
	   return sum == num;
   }

   void perfctNum(int start, int end) {
	   for (int i = start; i <= end; i++) {
		   if (perfct(i)) {
			   cout << i << " ";
		   }
	   }
	   cout << endl;
   } */


   //4

   /*void printCard(string card) {
	   cout << "your card: " << card << endl;
   }*/


   //5

   /*bool LuNumber(int num) {
	   int d1 = num / 100000;
	   int d2 = num / 10000 % 10;
	   int d3 = num / 1000 % 10;
	   int d4 = num / 100 % 10;
	   int d5 = num / 10 % 10;
	   int d6 = num % 10;

	   int sum1 = d1 + d2 + d3;
	   int sum2 = d4 + d5 + d6;

	   return sum1 == sum2;
   }*/



   //6

   /*int linSearch(int arr[], int size, int key) {
	   for (int i = 0; i < size; i++) {
		   if (arr[i] == key) {
			   return i;
		   }
	   }
	   return -1;
   }*/

   //7

  /*int binarSearch(int arr[], int size, int key) {
	int left = 0;
	int right = size - 1;

	while (left <= right) {
		int mid = (left + right) / 2; 

		if (arr[mid] == key) {
			return mid; 
		}
		else if (arr[mid] < key) {
			left = mid + 1; 
		}
		else {
			right = mid - 1; 
		}
	}
	return -1; 
    }*/



     //8

  /*int binary(string binar) {
	int decimal = 0;

	for (int i = 0; i < binar.size(); i++) {
		decimal = decimal * 2;       
		if (binar[i] == '1') {
			decimal = decimal + 1;    
		}
	}
	return decimal; 
    }*/


     //9

    /*double average(int arr[], int size) {
	double sum = 0;

	for (int i = 0; i < size; i++) {
		sum = sum + arr[i]; 
	}
	return sum / size;
    }*/





int main(){

	//1

	/*int base, exponent;

	cout << "print num: ";
	cin >> base;

	cout << "print exponent:  ";
	cin >> exponent;

	int result = power(base, exponent);

	cout << base << " to a degree " << exponent << " = " << result << endl;

	return 0;*/


	//2

	/*int a, b;

	cout << "print first num: ";
	cin >> a;

	cout << "print second num: ";
	cin >> b;

	int result = sumBetw(a, b);

	cout << "sum of num from " << a << " to " << b << " = " << result << endl;

	return 0;*/


	//3

	/*int a, b;
	cout << "beginning of interval: ";
	cin >> a;

	cout << "end of interval: ";
	cin >> b;

	perfctNum(a, b);

	return 0;*/



	//4

	/*printCard("queen of hearts");
	printCard("king of diamonds");
	return 0;*/


	//5

	/*int num;

	cout << "enter a six-digit num: ";
	cin >> num;

	if (num < 100000 || num > 999999) {
		cout << " error " << endl;
	}
	else {
		if (LuNumber(num)) {
			cout << "a lucky number" << endl;
		}
		else {
			cout << "is not a lucky number" << endl;
		}
	}
	return 0;*/



	//6

	/*int num[] = {13, 5, 74, 2, 25};
	int size = 5;
	int number = 2;

	int result = linSearch(num, size, number);

	if (result != -1) {
		cout << "element " << number << " position " << result << endl;
	}
	else {
		cout << " element " << number << " not found " << endl;
	}

	return 0;*/



	//7

	/*int arr[] = {2, 20, 4, 12, 8, 5, 15};
	int size = sizeof(arr) / sizeof(arr[0]);

	int key;
	cout << "number: ";
	cin >> key;

	int index = binarSearch(arr, size, key);

	if (index != -1) {
		cout << "element in position: " << index << endl;
	}
	else {
		cout << "error" << endl;
	}
	return 0;*/




     //8

    /*string binaryNum;

    cout << "binary number: ";
    cin >> binaryNum;

    int decimalNum = binary(binaryNum);

    cout << "decimal representation: " << decimalNum << endl;

    return 0; */
     
     
       //9

    /*int n;
    cout << "num: ";
    cin >> n;

    int arr[100]; 
    cout << "num arr: \n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    double result = average(arr, n);
    cout << "arithmetic mean of array elements: " << result << endl;

    return 0;*/


}

