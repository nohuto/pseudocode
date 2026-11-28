/*
 * XREFs of ?_OnDismissEvent@CResizeFlyout@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802F3AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dismiss@CResizeFlyout@@AEAAXXZ @ 0x1802F397C (-_Dismiss@CResizeFlyout@@AEAAXXZ.c)
 */

__int64 __fastcall CResizeFlyout::_OnDismissEvent(CResizeFlyout *this, struct IPopupWindow *a2)
{
  CResizeFlyout::_Dismiss(this);
  return 0LL;
}
