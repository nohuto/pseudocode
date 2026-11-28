/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_3322c300c52a74f42647e301082e8d93_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803652B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_3322c300c52a74f42647e301082e8d93_::operator() @ 0x180364BA0 (_lambda_3322c300c52a74f42647e301082e8d93_--operator().c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_3322c300c52a74f42647e301082e8d93_>::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  lambda_3322c300c52a74f42647e301082e8d93_::operator()(a1 + 8, *(_QWORD *)(a1 + 24));
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    SetEvent(v2);
}
