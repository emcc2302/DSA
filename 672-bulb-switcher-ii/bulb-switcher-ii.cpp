class Solution {
public:
    int flipLights(int n, int presses) {
        n=min(n,6);

        string initial(n, '1');

        set<string>curr;
        curr.insert(initial);


        for(int p=0;p<presses;p++){
            set<string>next;

             for(string s : curr){
                for(int b=1;b<=4;b++){
                    string temp = s;

                    for(int i = 0; i < n; i++) {

                        // Convert index into bulb label
                        int pos = i + 1;

                        if(b==1 || (b == 2 && pos % 2 == 0) || (b == 3 && pos % 2 == 1) ||(b == 4 && pos % 3 == 1)){
                            if(temp[i] == '1')
                                temp[i] = '0';
                            else
                                temp[i] = '1';
                        }
                }

                next.insert(temp);
             }
             }
             curr = next;
        }
        return curr.size();
    }
};