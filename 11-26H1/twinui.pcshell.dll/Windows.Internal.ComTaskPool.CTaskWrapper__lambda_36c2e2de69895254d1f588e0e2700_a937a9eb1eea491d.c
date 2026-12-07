/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___::_CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___::_CTaskWrapper__lambda_36c2e2de69895254d1f588e0e2700006___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x168);
  }
  return a1;
}
