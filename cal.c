     
    <!DOCTYPE html>
<html>
<head>

<title>Calculator</title>
  <style>
  input, button { font-size: 20px; margin: 5px; }
  </style>
</head>
<body>
  <h2>Simple Calculator</h2>
   <input type="number" id="num1">
  <input type="number" id="num2"><br>

   <button onclick="calculate('+')">+</button>
  <button onclick="calculate('-')">-</button>
  <button onclick="calculate('*')">*</button>
  <button onclick="calculate('/')">/</button>
  <p id="result"></p>

   <script>
    function calculate(op) {

	     const a = parseFloat(document.getElementById("num1").value);
      const b = parseFloat(document.getElementById("num2").value);

      let res;
      switch(op) {

	       case '+': res = a + b; break;
        case '-': res = a - b; break;
        case '*': res = a * b; break;
        case '/': res = b !== 0 ? a / b : "Error"; break;
      }

       document.getElementById("result").textContent = "Result: " + res;
    }
  </script>
</body>
</html>

