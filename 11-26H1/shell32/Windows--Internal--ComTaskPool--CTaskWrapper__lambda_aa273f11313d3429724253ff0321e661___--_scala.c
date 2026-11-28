/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_scalar_deleting_destructor_ @ 0x180333280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___ @ 0x180331E0C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___::_CTaskWrapper__lambda_aa273f11313d3429724253ff0321e661___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
