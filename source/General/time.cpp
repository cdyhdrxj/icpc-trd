auto start = chrono::steady_clock::now();

// Решение задачи

cout << chrono::duration_cast<chrono::milliseconds>(chrono::steady_clock::now() - start).count() << " ms\n";