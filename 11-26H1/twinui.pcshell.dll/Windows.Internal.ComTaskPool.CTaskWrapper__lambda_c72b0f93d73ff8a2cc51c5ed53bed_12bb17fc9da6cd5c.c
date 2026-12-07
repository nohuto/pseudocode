/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___::_CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___::_CTaskWrapper__lambda_c72b0f93d73ff8a2cc51c5ed53bed8cf___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return a1;
}
