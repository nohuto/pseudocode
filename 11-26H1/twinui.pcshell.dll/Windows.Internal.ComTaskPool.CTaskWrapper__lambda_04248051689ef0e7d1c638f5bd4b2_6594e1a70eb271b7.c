/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_04248051689ef0e7d1c638f5bd4b2530___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_04248051689ef0e7d1c638f5bd4b2530___::_CTaskWrapper__lambda_04248051689ef0e7d1c638f5bd4b2530___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_04248051689ef0e7d1c638f5bd4b2530___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_04248051689ef0e7d1c638f5bd4b2530___::_CTaskWrapper__lambda_04248051689ef0e7d1c638f5bd4b2530___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x80);
  }
  return a1;
}
