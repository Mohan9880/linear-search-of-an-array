#include<stdio.h>
int main()
{
    int n,a,flag=0;
    printf("ENTER THE SIZE: ");
    scanf("%d",&n);
    printf("KEY: ");
    scanf("%d",&a);
    int arr[n];
    for(int i=0;i<=n-1;i++)
    {
        scanf("%d",&arr[i]);
        if(arr[i]==a)
        {
        flag=1;
        break;
        }
    }
    if(flag==0)
    printf("key is not found");
    else
    printf("key if found\n");
}
/*6.Step 1: Copy the repository URL from GitHub On the GitHub repository page, click Code → copy the HTTPS URL
  Step 2: Clone the repository 
          cd .. git clone https://github.com/<username>/git-lab-demo.git git-lab-demo-clone
  Step 3: Navigate into the cloned repository 
          cd git-lab-demo-clone
  Step 4: Inspect the remote configuration 
          git remote -v
  Step 5: View branches and commit history 
          git branch -a 
          git log --oneline 
7.Step 2: Make a local commit on your working branch 
          echo "Local change" >> hello.py 
          git add hello.py git commit -m "Local change before rebase" 
  Step 3: Fetch the latest changes from origin 
          git fetch origin 
  Step 4: Compare local and remote branches 
          git log --oneline main 
          git log --oneline origin/main
  Step 5: Rebase the local branch onto origin/main 
          git rebase origin/main
  Step 6: Verify the rebased, linear history 
          git log --oneline --graph 
  Step 7: Push the rebased branch Since the history was rewritten, a force-with-lease push may be required. 
          git push --force-with-lease origin main 
8.Step 1: Create branch-A and modify a line 
          git switch main 
          git switch -c branch-a 
          echo "Version: A" > version.txt git add version.txt
          git add version.txt
          git commit -m "Set version to A on branch-a"
  Step 2: Create branch-B from main and modify the same line differently 
          git switch main 
          git switch -c branch-b 
          echo "Version: B" > version.txt 
          git add version.txt 
          git commit -m "Set version to B on branch-b" 
  Step 3: Merge branch-a into main     
          git switch main 
          git merge branch-a 
  Step 4: Attempt to merge branch-b into main (conflict occurs) 
          git merge branch-b 
  Step 5: Inspect the conflicting file
          <<<<<<< HEAD Version: A ======= Version: B >>>>>>> branch-b 
  Step 6: Manually resolve the conflict
          echo "Version: A+B merged" > version.txt
  Step 7: Stage the resolved file and complete the merge 
          git add version.txt 
          git commit -m "Resolve merge conflict in version.txt" 
  Step 8: Verify the merge history 
          git log --oneline --graph --all
9.Step 1: View the commit history to choose a commit to tag 
          git log --oneline
  Step 2: Create a lightweight tag named v1.0 on the latest commit 
          git tag v1.0 
  Step 3: (Optional) Create a lightweight tag on a specific older commit 
          git tag v0.9 <commit-hash>
  Step 4: List all tags in the repository git tag
          git tag
  Step 5: View details of the tagged commit 
          git show v1.0
  Step 6: Push the tag to GitHub 
          git push origin v1.0*/
