/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_::_scalar_deleting_destructor_ @ 0x1802675F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_::_CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__&_ @ 0x18026668C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee__-_--_CTas.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee____::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee____::_CTaskWrapper__lambda_0ba1c02f6b0903730efd852999c4f3ee____((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
