/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::_scalar_deleting_destructor_ @ 0x1803BDD50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::_CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___ @ 0x1803BD8B4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::_CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}
