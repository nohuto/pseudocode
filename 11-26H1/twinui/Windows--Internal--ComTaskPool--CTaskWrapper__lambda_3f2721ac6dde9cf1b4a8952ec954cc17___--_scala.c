/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___::_scalar_deleting_destructor_ @ 0x180092A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(a1 + 6);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
