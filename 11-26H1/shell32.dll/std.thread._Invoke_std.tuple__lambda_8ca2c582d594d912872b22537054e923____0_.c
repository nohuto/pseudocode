/*
 * XREFs of std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _lambda_8ca2c582d594d912872b22537054e923_::operator()
 *     std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______
 */

__int64 __fastcall std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_(void *a1)
{
  void *v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  lambda_8ca2c582d594d912872b22537054e923_::operator()((LPVOID **)a1);
  _Cnd_do_broadcast_at_thread_exit();
  std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______(&v2);
  return 0LL;
}
