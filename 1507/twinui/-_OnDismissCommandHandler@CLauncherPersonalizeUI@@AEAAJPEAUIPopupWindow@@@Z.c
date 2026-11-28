/*
 * XREFs of ?_OnDismissCommandHandler@CLauncherPersonalizeUI@@AEAAJPEAUIPopupWindow@@@Z @ 0x1804581D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherPersonalizeUI::_OnDismissCommandHandler(HWND *this, struct IPopupWindow *a2)
{
  return CLauncherPersonalizeUI::Dismiss(this + 1);
}
