/*
 * XREFs of std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_ @ 0x18050DC70
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_8ca2c582d594d912872b22537054e923_::operator() @ 0x1802059B8 (_lambda_8ca2c582d594d912872b22537054e923_--operator().c)
 *     std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______ @ 0x18023A308 (std--unique_ptr_std--tuple__lambda_8ca2c582d594d912872b22537054e923____std--default_delete_std--.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
