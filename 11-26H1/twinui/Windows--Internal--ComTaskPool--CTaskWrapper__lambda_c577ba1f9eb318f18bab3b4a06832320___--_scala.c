/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::_scalar_deleting_destructor_ @ 0x180200030
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::_CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___ @ 0x1801FEC68 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___--_CTask.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___::_CTaskWrapper__lambda_c577ba1f9eb318f18bab3b4a06832320___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x560);
  return a1;
}
