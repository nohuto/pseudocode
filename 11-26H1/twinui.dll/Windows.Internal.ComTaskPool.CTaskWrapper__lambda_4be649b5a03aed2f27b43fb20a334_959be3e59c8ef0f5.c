/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::_CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___::_CTaskWrapper__lambda_4be649b5a03aed2f27b43fb20a33440b___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
