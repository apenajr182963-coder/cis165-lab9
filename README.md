# cis165-lab9
## Initial Plan
I will create an integer array with 10 elements and populate
it with random numbers between 1 and 100 using rand().

I will use a loop to display the original array. To reverse
the array, I will use a second loop that starts at the
beginning and works toward the midpoint. I will calculate
the matching index from the opposite end and use a temporary
variable to exchange the two values.

After the reversing loop finishes, I will use another loop
to display the changed array.
## Test Records
### Test 1: Nine-element example
Starting data:
[1,4,9,16,9,7,4,9,11]
Expected result:
[11,9,4,7,9,16,9,4,1]
Actual result: Starting data:[1,4,9,16,9,7,4,9,11]
Reversed data:[11,9,4,7,9,16,9,4,1]
Match: Yes
### Test 2: Even-sized array
Temporary SIZE: 4
Starting data:
[1,2,3,4]
Expected result:
[4,3,2,1]
Actual result: Starting data: [1,2,3,4]
Reversed data: [4,3,2,1]
Match: Yes 
### Test 3: Single-element array
Temporary SIZE: 1
Starting data:
[5]
Expected result:
[5]
Actual result: Starting data:[5]
Reversed data: [5]
Match:Yes
### Test 4: Repeated and negative values
Starting data:
[-3,5,5,0,-1]
Expected result:
[-1,0,5,5,-3]
Actual result: Starting data: [-3,5,5,0,-1]
Reversed data: [-1,0,5,5,-3]
Match: Yes
### Test 5: Final random array
Array size: 10
Random range: 1-100
Original random array: [34,28,23,98,80,45,84,100,87,53] 

Expected reversed array: [53,87,100,84,45,80,98,23,28,34]

Actual reversed array:[53,87,100,84,45,80,98,23,28,34]

Match: Yes
## Code Explanation
# 1. How do you pair the left and right indices,
and where does your loop stop?
The left index starts at zero. The right index starts
at the last position. After each swap, the left index
moves forward and the right index moves backward.
The loop stops at the midpoint of the array.
# 2. Trace the first two swaps in the nine-element example.
First swap: 1 and 11 exchange positions.
Second swap: 4 and 9 exchange positions.
# 3. How is changing the array different from printing
it backward?
Changing the array means the actual values are rearranged
in memory. Printing backward only displays the values in
reverse order without changing the original array.
# 4. How did you check odd length, even length, and
a single-element array?
I tested a nine-element array, a four-element array,
and a one-element array. I compared each result with
the expected reversed values.
## Final Verification
The changes for Test 1 were:
const int SIZE = 9;
int numbers[SIZE] = {1, 4, 9, 16, 9, 7, 4, 9, 11};
int temp;
int right_index;
The changes for Test 2 were:
const int SIZE = 4;
int numbers[SIZE] = {1, 2, 3, 4};
int temp;
int right_index;
The changes for Test 3 were:
const int SIZE = 1;
int numbers[SIZE] = {5};
int temp;
int right_index;
The change for Test 4 were:
const int SIZE = 5;
int numbers[SIZE] = {-3, 5, 5, 0, -1};
int temp;
int right_index;
