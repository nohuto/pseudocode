/*
 * XREFs of NtUserRegisterSiblingFrostWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 */

LOGICAL NtUserRegisterSiblingFrostWindow(HWND hwndFrost, HWND hwnd)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(hwnd) = xxxRegisterSiblingFrostWindow(hwndFrost, hwnd, v4, v5);
  UserSessionSwitchLeaveCrit(v7, v6);
  return (unsigned int)hwnd;
}
