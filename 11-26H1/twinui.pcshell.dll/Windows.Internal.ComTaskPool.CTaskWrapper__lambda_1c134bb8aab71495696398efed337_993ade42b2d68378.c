/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c134bb8aab71495696398efed337363___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___::_CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1c134bb8aab71495696398efed337363___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___::_CTaskWrapper__lambda_2f931dcef3c075f3fb52ee5cb82c048c___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  }
  return a1;
}
