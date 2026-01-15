CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      # Write your MySQL query statement below.
     select distinct(salary) from (
     select *,
     dense_rank() over(order by e1.salary desc) as rnk
     from employee e1
     ) as s1
     where s1.rnk=N
  );
END
