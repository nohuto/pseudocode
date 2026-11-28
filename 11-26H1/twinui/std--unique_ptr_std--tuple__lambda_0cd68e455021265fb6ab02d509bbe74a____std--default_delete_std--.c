/*
 * XREFs of std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______ @ 0x18027E6E4
 * Callers:
 *     std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_ @ 0x18027E494 (std--thread--thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_.c)
 *     std::thread::_Invoke_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_ @ 0x18027E660 (std--thread--_Invoke_std--tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____0_.c)
 *     _std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0__::_1_::dtor$0 @ 0x1803C5DE0 (_std--thread--thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0__--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______::_unique_ptr_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a____std::default_delete_std::tuple__lambda_0cd68e455021265fb6ab02d509bbe74a_______(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x10);
}
