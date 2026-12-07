/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::_InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x88);
  }
  return a1;
}
