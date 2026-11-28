/*
 * XREFs of ?_OnDismissEvent@CUninstallFlyout@@AEAAJPEAUIPopupWindow@@@Z @ 0x1802C63E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dismiss@CUninstallFlyout@@AEAAXXZ @ 0x1802C6000 (-_Dismiss@CUninstallFlyout@@AEAAXXZ.c)
 */

__int64 __fastcall CUninstallFlyout::_OnDismissEvent(CUninstallFlyout *this, struct IPopupWindow *a2)
{
  CUninstallFlyout::_Dismiss(this);
  return 0LL;
}
