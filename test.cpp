#include<iostream>
using namespace std; 
int howManyBits(int x) {
	int sign = x >> 31;
	x = (sign & ~x) | (~sign & x);
	int bit16 = !!(x >> 16) << 4;
	x >>= bit16;
	int bit8 = !!(x >> 8) << 3;
	x >>= bit8;
	int bit4 = !!(x >> 4) << 2;
	x >>= bit4;
	int bit2 = !!(x >> 2) << 1;
	x >>= bit2;
	int bit1 = !!(x >> 1);
	x >>= bit1;
	return bit16 + bit8 + bit4 + bit2 + bit1 + x + 1;
}
int main()
{
	int ans = howManyBits(-2147483648);
	cout << ans << endl;
	return 0;
}
