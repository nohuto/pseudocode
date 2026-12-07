/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::_CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___::_CTaskWrapper__lambda_f39e4b1753f4a0423c816e720d0e424f___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
  return a1;
}
