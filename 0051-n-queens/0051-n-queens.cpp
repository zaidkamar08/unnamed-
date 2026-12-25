class Solution {
public:
    vector<vector<string>>result;
    bool valid(vector<string>&board,int row,int col){
        //upwards
        for(int i=row-1;i>=0;i--){
            if(board[i][col]=='Q'){
                return false;
            }
        }
        //left diagonal
        for(int i=row-1,j=col-1;i>=0&&j>=0 ;i--,j--){
            if(board[i][j]=='Q'){
                return false;
            }
        }
        //right diagonal
        for(int i=row-1,j=col+1;i>=0&&j<board.size();i--,j++){
            if(board[i][j]=='Q'){
                return false;
            }
        }
        return true;
    }
    void solve(vector<string>&board,int row){
        if(row>=board.size()){
            result.push_back(board);
            return;
        }
        for(int col=0;col<board.size();col++){
            if(valid(board,row,col)){
                board[row][col]='Q';
                solve(board,row+1);
                board[row][col]='.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string>board(n,string(n,'.'));
        if(n==0){
            return {};
        }
        solve(board,0);
        return result;
        
    }
};