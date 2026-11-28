/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@@CSafeElementProxy@@UEAAXXZ @ 0x18048E7E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_b74606138bd3cf8e325c69e6f62cdc75_::operator() @ 0x18048E24C (_lambda_b74606138bd3cf8e325c69e6f62cdc75_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper<_lambda_b74606138bd3cf8e325c69e6f62cdc75_>::DoInvoke(
        __int64 a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_b74606138bd3cf8e325c69e6f62cdc75_::operator()((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
