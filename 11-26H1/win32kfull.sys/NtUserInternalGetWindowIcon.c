/*
 * XREFs of NtUserInternalGetWindowIcon
 * Callers:
 *     <none>
 * Callees:
 *     _GetWindowIcon
 *     UserSetLastError
 */

HICON NtUserInternalGetWindowIcon(HWND WindowHandle, ULONG IconType)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  HICON WindowIcon; // rbx

  EnterCrit(0LL, 1LL);
  v4 = ValidateHwnd((__int64)WindowHandle);
  WindowIcon = 0LL;
  if ( v4 )
  {
    if ( IconType > 2 )
    {
      UserSetLastError(87);
    }
    else
    {
      WindowIcon = (HICON)GetWindowIcon(v4, IconType);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return WindowIcon;
}
