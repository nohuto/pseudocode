/*
 * XREFs of ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@@Z @ 0x18040F0FC
 * Callers:
 *     ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0 (-_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@$00@Details@WRL@Microsoft@@AEAV_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@@Z @ 0x18040F624 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_1ad194a7c3a91d3ef5.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_1ad194a7c3a91d3ef5418e281defeac3_>(
        volatile int **a1,
        __int64 a2)
{
  volatile int **v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v3 = (volatile int **)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_1ad194a7c3a91d3ef5418e281defeac3_,1>,_lambda_1ad194a7c3a91d3ef5418e281defeac3_ &>(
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
