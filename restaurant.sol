//SPDX-License-Identifier: MIT
pragma solidity ^0.8.0;

contract Delivery{
 //entities - manager,customer,store and deliverer
 address payable public store;
//  address payable[] public customer;
 address payable[] private customer;
 address private app;
//  address payable public deliverer;
 uint items;
 uint income;
 uint balance;
 
 
  constructor(){
      app=msg.sender;
    // app = address(this);
    balance = 100;
    income = 0;
  }

  function noOfItemsPurchase(uint n) public payable returns(uint) {
      items = n;
    //   require(false,"Please enter no of items");
      require(items>0,"Please enter valid number of items");
      customer.push(payable(msg.sender));
      return items;
  }
  
  
  function getSelfBalance() public view returns(uint){
    //   require(app==msg.sender,"You are not the manager");
      return balance;
  }
  function DeliverItems() public payable returns(string memory){  //Parameter removed
    // require(msg.value==fee* ether,"Please pay delivery fees of 0.5 ether");
      require(balance>items*5+1,"You do not sufficeient Balance");
    //   customer.push(payable(deliverer));
        balance -= items*5+1;
      return "Payment Successful: Out for Delivery";  
  }
 
  function Bill() public view returns (string memory, uint) {
    
    return ("This is your bill: ", items * 5 + 1);
}


}
