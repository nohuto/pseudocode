/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_ce3dfd9e8d26825577403711480313a2_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803652F0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ce3dfd9e8d26825577403711480313a2_::operator() @ 0x180364D88 (_lambda_ce3dfd9e8d26825577403711480313a2_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_ce3dfd9e8d26825577403711480313a2_>::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_ce3dfd9e8d26825577403711480313a2_::operator()(a1 + 8, *(_QWORD *)(a1 + 72));
  v2 = *(void **)(a1 + 80);
  if ( v2 )
    SetEvent(v2);
}
