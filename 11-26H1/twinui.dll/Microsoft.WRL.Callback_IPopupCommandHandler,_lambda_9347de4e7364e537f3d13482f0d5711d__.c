/*
 * XREFs of ??$Callback@UIPopupCommandHandler@@V_lambda_9347de4e7364e537f3d13482f0d5711d_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@01@$$QEAV_lambda_9347de4e7364e537f3d13482f0d5711d_@@@Z
 * Callers:
 *     ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z
 * Callees:
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupCommandHandler@@V_lambda_9347de4e7364e537f3d13482f0d5711d_@@$0?0PEAUIPopupWindow@@PEAUIPopupCommand@@@?$DelegateArgTraits@P8IPopupCommandHandler@@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Details@WRL@Microsoft@@V_lambda_9347de4e7364e537f3d13482f0d5711d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupCommandHandler@@V_lambda_9347de4e7364e537f3d13482f0d5711d_@@$0?0PEAUIPopupWindow@@PEAUIPopupCommand@@@?$DelegateArgTraits@P8IPopupCommandHandler@@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_9347de4e7364e537f3d13482f0d5711d_@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile int **__fastcall Microsoft::WRL::Callback<IPopupCommandHandler,_lambda_9347de4e7364e537f3d13482f0d5711d_>(
        volatile int **a1,
        __int64 a2)
{
  __int64 *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_9347de4e7364e537f3d13482f0d5711d_,-1,IPopupWindow *,IPopupCommand *>,_lambda_9347de4e7364e537f3d13482f0d5711d_>(
         &v7,
         a2);
  v4 = (volatile int *)*v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v5,
      v4);
  }
  return a1;
}
