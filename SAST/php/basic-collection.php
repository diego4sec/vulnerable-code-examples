
<?php

// Cross-Site Scripting (XSS)
$name = $_GET['name'];
echo('Hello ' . $name);

// SQL Injection
$id = $_POST['id'];
$stmt = $conn->prepare("SELECT user FROM users WHERE id = ?");
$stmt->bind_param("i", $id);
$stmt->execute();

// Command Injection
$cmd = $_COOKIE['cmd'];
exec("cat /var/log/apache2/access.log | grep " . $cmd);

// Deprecated Function
$words = split(":", "split:this");

?>