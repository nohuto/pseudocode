/*
 * XREFs of NtUserDestroyWindow
 * Callers:
 *     <none>
 * Callees:
 *     xxxDestroyWindow
 */

BOOL NtUserDestroyWindow(HWND WindowHandle)
{
  struct tagWND *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx

  EnterCrit(0LL, 0LL);
  v2 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  v5 = 0;
  if ( v2 )
  {
    v5 = xxxDestroyWindow(v2);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
