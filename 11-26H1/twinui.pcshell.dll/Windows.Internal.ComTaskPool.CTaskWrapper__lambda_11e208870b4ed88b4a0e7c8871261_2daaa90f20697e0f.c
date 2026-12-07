/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc___::_CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc___::_CTaskWrapper__lambda_11e208870b4ed88b4a0e7c8871261ccc___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x190);
  }
  return a1;
}
