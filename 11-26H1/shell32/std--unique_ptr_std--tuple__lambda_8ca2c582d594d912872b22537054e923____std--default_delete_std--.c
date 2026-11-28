/*
 * XREFs of std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______ @ 0x18023A308
 * Callers:
 *     ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x180086E64 (-ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z.c)
 *     std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_ @ 0x18050DC70 (std--thread--_Invoke_std--tuple__lambda_8ca2c582d594d912872b22537054e923____0_.c)
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$4 @ 0x1805CD665 (_ExecuteTranscoderInContainerAndWait_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______::_unique_ptr_std::tuple__lambda_8ca2c582d594d912872b22537054e923____std::default_delete_std::tuple__lambda_8ca2c582d594d912872b22537054e923_______(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x18);
}
