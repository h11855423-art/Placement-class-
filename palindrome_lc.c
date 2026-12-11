bool isPalindrome(int x) {
    if(x<0 || x!=0 && x%10==0){
        return false;
    }
    int rem=0;
    int temp=x;
    long long sum=0;
    while(temp>0){
        rem=temp%10;
        sum=(sum*10)+rem;
        temp=temp/10;
    }
    if(sum==x){
        return true;
    }
    else{
        return false;
    }
}
