/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
