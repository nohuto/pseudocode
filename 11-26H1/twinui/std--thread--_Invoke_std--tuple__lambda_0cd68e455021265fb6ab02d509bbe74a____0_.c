/*
 * XREFs of std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_ @ 0x18027E660
 * Callers:
 *     <none>
 * Callees:
 *     std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______ @ 0x18027E6E4 (std--unique_ptr_std--tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std--default_delete_std--.c)
 *     _lambda_0cd68e455021265fb6ab02d509bbe74a_::operator() @ 0x18027E708 (_lambda_0cd68e455021265fb6ab02d509bbe74a_--operator().c)
 */

__int64 __fastcall std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  lambda_0cd68e455021265fb6ab02d509bbe74a_::operator()();
  _Cnd_do_broadcast_at_thread_exit();
  std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______(&v2);
  return 0LL;
}
