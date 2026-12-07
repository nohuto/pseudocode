/*
 * XREFs of std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_
 */

void __fastcall std::_Func_impl_no_alloc__lambda_df74089869ae7ecb512fdcb150aae3e8__void_::_Delete_this(
        void *a1,
        char a2)
{
  lambda_df74089869ae7ecb512fdcb150aae3e8_::__lambda_df74089869ae7ecb512fdcb150aae3e8_((__int64)a1 + 8);
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
}
