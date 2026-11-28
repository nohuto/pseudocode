/*
 * XREFs of std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Delete_this @ 0x1801EEDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_4ad9b64675b680e7ce0c253ed5e31955__long_bool_::_Delete_this(
        __int64 *a1,
        char a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 2);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
}
