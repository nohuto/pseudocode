/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_6d403ac2e17ceafd07927d7a98382260_@@@CSafeElementProxy@@UEAAXXZ @ 0x18048E7B0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6d403ac2e17ceafd07927d7a98382260_::operator() @ 0x18048E1BC (_lambda_6d403ac2e17ceafd07927d7a98382260_--operator().c)
 */

unsigned int __fastcall CSafeElementProxy::InvokeHelper<_lambda_6d403ac2e17ceafd07927d7a98382260_>::DoInvoke(
        __int64 *a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)lambda_6d403ac2e17ceafd07927d7a98382260_::operator()((DirectUI::Element *)a1, a1[2]);
  v3 = (void *)a1[3];
  if ( v3 )
    return SetEvent(v3);
  return result;
}
