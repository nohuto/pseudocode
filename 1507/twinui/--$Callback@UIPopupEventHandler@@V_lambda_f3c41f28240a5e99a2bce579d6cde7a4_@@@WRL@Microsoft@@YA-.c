/*
 * XREFs of ??$Callback@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@Z @ 0x1804389F8
 * Callers:
 *     ?Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z @ 0x180439390 (-Show@CQuickAccess@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Details@WRL@Microsoft@@AEAV_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@@Z @ 0x180438A9C (--$Make@U-$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Det.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<IPopupEventHandler,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_>(
        volatile int **a1,
        __int64 a2)
{
  volatile int **v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (volatile int **)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_,1>,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_ &>(
                          &v7,
                          &v8);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v5,
      v4);
  }
  return a1;
}
