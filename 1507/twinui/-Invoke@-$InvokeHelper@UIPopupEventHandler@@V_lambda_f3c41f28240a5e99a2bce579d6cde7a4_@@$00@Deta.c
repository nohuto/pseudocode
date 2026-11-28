/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_f3c41f28240a5e99a2bce579d6cde7a4_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x1804390B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeItemAndCloseFlyout@CQuickAccess@@AEAAXPEAUIShellItem@@@Z @ 0x180439E34 (-_InvokeItemAndCloseFlyout@CQuickAccess@@AEAAXPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f3c41f28240a5e99a2bce579d6cde7a4_,1>::Invoke(
        __int64 a1)
{
  CQuickAccess::_InvokeItemAndCloseFlyout(*(CQuickAccess **)(a1 + 16), 0LL);
  return 0LL;
}
