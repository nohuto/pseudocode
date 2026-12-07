/*
 * XREFs of NtUserHungWindowFromGhostWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 */

HWND NtUserHungWindowFromGhostWindow(HWND WindowHandle)
{
  const struct tagWND *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HWND v7; // rbx
  struct tagWND *v9; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = (const struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v7 = 0LL;
  if ( v2 )
  {
    v9 = _HungWindowFromGhostWindow(v2, v3, v5, v6);
    if ( v9 )
    {
      v7 = *(HWND *)v9;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v7;
}
