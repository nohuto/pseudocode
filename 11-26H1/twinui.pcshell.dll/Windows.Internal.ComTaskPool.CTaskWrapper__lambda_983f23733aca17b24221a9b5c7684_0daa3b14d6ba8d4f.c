/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___::_CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___::_CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x178);
  }
  return a1;
}
