/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@UEAAXXZ @ 0x18044F3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044E458 @ 0x18044E458 (sub_18044E458.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_3169dbeb8d976cd8a511226a00e27a35_>::DoInvoke(__int64 a1)
{
  void *v2; // rcx

  sub_18044E458((HBITMAP *)(a1 + 8), *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
