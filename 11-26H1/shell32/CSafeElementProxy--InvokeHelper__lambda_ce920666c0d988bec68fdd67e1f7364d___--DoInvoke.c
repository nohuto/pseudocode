/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::DoInvoke @ 0x1804B7BC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator() @ 0x180267A50 (_lambda_ce920666c0d988bec68fdd67e1f7364d_--operator().c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_ce920666c0d988bec68fdd67e1f7364d___::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = lambda_ce920666c0d988bec68fdd67e1f7364d_::operator()((unsigned int *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
