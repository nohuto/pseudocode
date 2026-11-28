/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::_scalar_deleting_destructor_ @ 0x180119FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::_CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x180119CB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::_CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
