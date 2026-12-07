/*
 * XREFs of NtUserGhostWindowFromHungWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 */

HWND NtUserGhostWindowFromHungWindow(HWND WindowHandle)
{
  const struct tagWND *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  HWND v7; // rbx
  struct tagWND *v8; // rax

  EnterSharedCrit(0LL, 1LL);
  v2 = (const struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v7 = 0LL;
  if ( v2 )
  {
    v8 = _GhostWindowFromHungWindow(v2, v3, v5, v6);
    if ( v8 )
    {
      v7 = *(HWND *)v8;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v7;
}
