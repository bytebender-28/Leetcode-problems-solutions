
var twoSum = function(nums, target) {
    let ans = [];
    let n = nums.length;
    for (i = 0 ; i<n-1 ; i++)
    {
        for (j= i+1; j<n; j++)
        {
            if (nums[i] + nums[j] == target) 
            {
                ans.push(i);
                ans.push(j);
                console.log(`${ans}`)
                return ans;
            }

        }

    }
}