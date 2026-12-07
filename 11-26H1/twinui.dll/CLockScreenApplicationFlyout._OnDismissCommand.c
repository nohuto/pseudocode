/*
 * XREFs of ?_OnDismissCommand@CLockScreenApplicationFlyout@@AEAAJPEAUIPopupWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLockScreenApplicationFlyout::_OnDismissCommand(
        CLockScreenApplicationFlyout *this,
        struct IPopupWindow *a2)
{
  *((_DWORD *)this + 18) = 1;
  *((_DWORD *)this + 162) = 0;
  *((_BYTE *)this + 664) = 1;
  SetEvent(*((HANDLE *)this + 82));
  return 0LL;
}
