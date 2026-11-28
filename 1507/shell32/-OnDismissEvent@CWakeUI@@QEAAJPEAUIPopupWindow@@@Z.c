/*
 * XREFs of ?OnDismissEvent@CWakeUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180468160
 * Callers:
 *     <none>
 * Callees:
 *     ?Cancel@CWakeUI@@UEAAXXZ @ 0x180467F10 (-Cancel@CWakeUI@@UEAAXXZ.c)
 */

__int64 __fastcall CWakeUI::OnDismissEvent(CWakeUI *this, struct IPopupWindow *a2)
{
  CWakeUI::Cancel(this);
  return 0LL;
}
