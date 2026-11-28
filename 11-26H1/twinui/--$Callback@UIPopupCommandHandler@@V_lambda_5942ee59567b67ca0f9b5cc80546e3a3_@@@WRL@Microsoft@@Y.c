/*
 * XREFs of ??$Callback@UIPopupCommandHandler@@V_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@01@$$QEAV_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@@Z @ 0x180142590
 * Callers:
 *     ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180143650 (-_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupCommandHandler@@V_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@$0?0PEAUIPopupWindow@@PEAUIPopupCommand@@@?$DelegateArgTraits@P8IPopupCommandHandler@@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Details@WRL@Microsoft@@V_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupCommandHandler@@V_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@$0?0PEAUIPopupWindow@@PEAUIPopupCommand@@@?$DelegateArgTraits@P8IPopupCommandHandler@@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@@Z @ 0x1801425D8 (--$Make@U-$DelegateInvokeHelper@UIPopupCommandHandler@@V_lambda_5942ee59567b67ca0f9b5cc80546e3a3.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<IPopupCommandHandler,_lambda_5942ee59567b67ca0f9b5cc80546e3a3_>(
        volatile int **a1)
{
  volatile int **v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile int **)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_5942ee59567b67ca0f9b5cc80546e3a3_,-1,IPopupWindow *,IPopupCommand *>,_lambda_5942ee59567b67ca0f9b5cc80546e3a3_>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v4,
      v3);
  }
  return a1;
}
