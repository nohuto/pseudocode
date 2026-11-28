/*
 * XREFs of ??$Callback@UIPopupEventHandler@@V_lambda_c5acfd052936ff19db579701417b3cd1_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@$$QEAV_lambda_c5acfd052936ff19db579701417b3cd1_@@@Z @ 0x18016259C
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800A3974 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_c5acfd052936ff19db579701417b3cd1_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@V_lambda_c5acfd052936ff19db579701417b3cd1_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_c5acfd052936ff19db579701417b3cd1_@@$0?0PEAUIPopupWindow@@@?$DelegateArgTraits@P8IPopupEventHandler@@EAAJPEAUIPopupWindow@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_c5acfd052936ff19db579701417b3cd1_@@@Z @ 0x180162614 (--$Make@U-$DelegateInvokeHelper@UIPopupEventHandler@@V_lambda_c5acfd052936ff19db579701417b3cd1_@.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<IPopupEventHandler,_lambda_c5acfd052936ff19db579701417b3cd1_>(
        volatile int **a1)
{
  volatile int **v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile int **)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_c5acfd052936ff19db579701417b3cd1_,-1,IPopupWindow *>,_lambda_c5acfd052936ff19db579701417b3cd1_>(&v6);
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
