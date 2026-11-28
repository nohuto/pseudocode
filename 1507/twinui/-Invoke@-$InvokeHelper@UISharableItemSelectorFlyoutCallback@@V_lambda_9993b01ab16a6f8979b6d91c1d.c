/*
 * XREFs of ?Invoke@?$InvokeHelper@UISharableItemSelectorFlyoutCallback@@V_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_@@$00@Details@WRL@Microsoft@@UEAAJK@Z @ 0x18048EAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAsync@V_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@PEAX@Z @ 0x18048D7F0 (--$InvokeAsync@V_lambda_b74606138bd3cf8e325c69e6f62cdc75_@@@CSafeElementProxy@@QEAAJAEBV_lambda_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<ISharableItemSelectorFlyoutCallback,_lambda_9993b01ab16a6f8979b6d91c1d3cdf0e_,1>::Invoke(
        __int64 a1,
        int a2,
        struct HDCONTEXT__ *a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = a2;
  CSafeElementProxy::InvokeAsync<_lambda_b74606138bd3cf8e325c69e6f62cdc75_>(v3, &v5, a3);
  return 0LL;
}
