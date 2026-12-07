/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cbe6e2ff7edb54ea653482a2b025563___::_CTaskWrapper__lambda_7cbe6e2ff7edb54ea653482a2b025563___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a1e629a3f6d640c418a20f257a85959___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cbe6e2ff7edb54ea653482a2b025563___::_CTaskWrapper__lambda_7cbe6e2ff7edb54ea653482a2b025563___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}
