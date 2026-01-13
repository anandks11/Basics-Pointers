int Add(int* a, int* b)
{
	int result = *a + *b;
	return result;
}

void AddVal(int* a, int* b, int* result)
{
	*result = *a + *b;
}

void Swap(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
	/*
	 *a ^= *b;
	 *b ^= *a;
	 *a ^= *b;
	*/
}

void Factorial(int* a, int* result) {
	/*
	int temp = 1;
	for (int i = 1; i <= *a; i++) {
		temp = temp * i;
	}
	*result = temp;
	*/

	*result = 1;
	for (int i{ 2 }; i <= *a; i++)
	{
		*result *= i;
	}
}