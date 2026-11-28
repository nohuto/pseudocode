/*
 * XREFs of ??_E?$DelegateInvokeHelper@UIPopupCommandHandler@@V_lambda_5942ee59567b67ca0f9b5cc80546e3a3_@@$0?0PEAUIPopupWindow@@PEAUIPopupCommand@@@?$DelegateArgTraits@P8IPopupCommandHandler@@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180142AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_5942ee59567b67ca0f9b5cc80546e3a3_,-1,IPopupWindow *,IPopupCommand *>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
