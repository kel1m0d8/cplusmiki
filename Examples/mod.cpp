#include <iostream>
using namespace std;

int main(){
	int mod;

	for ( int i = 1; i<=25; i++ ){
		mod = 19 * i % 26;
		
		char inputLetter = 'a' + i;
		char outputLetter = 'a' + mod;

		cout << "mod = 19 * "<< i <<" % 26 = "
		     << mod << " (" << inputLetter << " -> " << outputLetter <<")" << endl;;
		if (mod == 1)
			cout << "Answer found i = " << i << endl;
	}
	
	return 0;
}
