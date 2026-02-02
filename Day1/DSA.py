n = int(input("Enter size : "))

total = 0
arr = []

for i in range(n):
        num = int(input("Enter the elements :"))
        arr.append(num)
        total += num
min = arr[0]
for i in range(n):
  if arr[i] < min:
        min = arr[i]

even =0
odd = 0
Positive =0
Negative =0
Zero=0
for i in range(n):
     if arr[i]%2 == 0:
          even += 1
     else:
          odd += 1
     
     if arr[i] < 0:
         Negative += 1
     elif arr[i] > 0:
         Positive += 1
     else:
         Zero +=1
      



print(f"Array: {arr}\nMIN: {min}\neven :{even}\nodd: {odd}")
print(f"Negative: {Negative}\nPositive: {Positive}\nZero :{Zero}")
