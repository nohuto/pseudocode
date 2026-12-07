/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::_CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___::_CTaskWrapper__lambda_da86ed8d661c25183b18c02454e8bd0c___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x60);
  }
  return a1;
}
