/*
 * XREFs of SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___::_scalar_deleting_destructor_ @ 0x1800AB730
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::_CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x180043E7C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___--_CTask.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall SessionIdleCallback__lambda_d01d769641b0a3ac426af1e1f82876ea___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___::_CTaskWrapper__lambda_6c56532664adc161c6f3b171024301e1___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
