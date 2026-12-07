/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___::_CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___::_CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x188);
  }
  return a1;
}
