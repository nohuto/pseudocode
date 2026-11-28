/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_scalar_deleting_destructor_ @ 0x1803B3690
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x1803B33F8 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
