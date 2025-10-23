I looked over your program and found two main problems that stopped it from working.
The first issue was that the variable i wasn’t declared in your outer for loop. I fixed it by writing int i inside the loop like this:
for (int i = 0; i < 3; i++)
The second problem was with the array index matrix[3][3]. Since arrays in C++ start at index 0, the valid positions for a 3×3 matrix go from [0][0] to [2][2]. Using [3][3] goes out of bounds and can cause errors or crashes. I changed it to matrix[2][2] so it accesses the correct element.
After fixing both errors, the code compiles and runs as expected, printing the right value from the matrix.
