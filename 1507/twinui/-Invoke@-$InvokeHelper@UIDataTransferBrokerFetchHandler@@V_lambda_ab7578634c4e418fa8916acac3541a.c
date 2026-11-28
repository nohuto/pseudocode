/*
 * XREFs of ?Invoke@?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@$0A@@Details@WRL@Microsoft@@UEAAJXZ @ 0x18048EA90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1801FDBB0 (WPP_SF_q.c)
 *     ??$InvokeAsync@V_lambda_6d403ac2e17ceafd07927d7a98382260_@@@CSafeElementProxy@@QEAAJAEBV_lambda_6d403ac2e17ceafd07927d7a98382260_@@PEAX@Z @ 0x18048D6D0 (--$InvokeAsync@V_lambda_6d403ac2e17ceafd07927d7a98382260_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_ab7578634c4e418fa8916acac3541a69_,0>::Invoke(
        __int64 a1,
        __int64 a2,
        struct HDCONTEXT__ *a3)
{
  CSafeElementProxy::InvokeAsync<_lambda_6d403ac2e17ceafd07927d7a98382260_>(*(_QWORD *)(a1 + 16), a2, a3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      &WPP_73fd847398ddf7e7a9fa7f0bf58fe588_Traceguids,
      *(_QWORD *)(a1 + 16));
  }
  return 0LL;
}
