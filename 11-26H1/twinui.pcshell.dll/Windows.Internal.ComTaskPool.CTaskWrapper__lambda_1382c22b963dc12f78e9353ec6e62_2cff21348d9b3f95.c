/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::_CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::_CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x170);
  }
  return a1;
}
