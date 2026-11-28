/*
 * XREFs of ??$Callback@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@@Z @ 0x18046ACD4
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18046C990 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@$00@Details@WRL@Microsoft@@AEAV_lambda_d8fff33cdc0de26f563a418292abd24d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_d8fff33cdc0de26f563a418292abd24d_@@@Z @ 0x18046AEF8 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_d8fff33cdc0de26f563a418292abd24d_@@$00@Det.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,_lambda_d8fff33cdc0de26f563a418292abd24d_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_d8fff33cdc0de26f563a418292abd24d_,1>,_lambda_d8fff33cdc0de26f563a418292abd24d_ &>(&v9);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  *a1 = v6;
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a2 + 16));
  return a1;
}
