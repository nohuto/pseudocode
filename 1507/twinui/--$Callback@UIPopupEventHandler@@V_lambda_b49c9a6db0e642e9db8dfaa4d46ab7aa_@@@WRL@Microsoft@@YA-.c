/*
 * XREFs of ??$Callback@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@Z @ 0x1804E5C54
 * Callers:
 *     ?SetPopupWindow@CPinFlyoutThreadLifetime@@QEAAJPEAUIPopupWindow@@@Z @ 0x1804E70F4 (-SetPopupWindow@CPinFlyoutThreadLifetime@@QEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@$00@Details@WRL@Microsoft@@AEAV_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@@Z @ 0x1804E5DD4 (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_@@$00@Det.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IPopupEventHandler,_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_>(
        _QWORD *a1,
        CEdgeUiInput **a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_,1>,_lambda_b49c9a6db0e642e9db8dfaa4d46ab7aa_ &>(&v9);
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
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2, v5);
  return a1;
}
