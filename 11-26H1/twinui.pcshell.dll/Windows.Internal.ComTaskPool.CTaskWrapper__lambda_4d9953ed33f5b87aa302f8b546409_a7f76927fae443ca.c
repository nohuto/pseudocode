/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___::_CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___::_CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x168);
  }
  return a1;
}
