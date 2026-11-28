/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::_scalar_deleting_destructor_ @ 0x18059E250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::_CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x18059E1C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___::_CTaskWrapper__lambda_8cde8eb3b18a26330130a5ff4fcb6925___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  return a1;
}
