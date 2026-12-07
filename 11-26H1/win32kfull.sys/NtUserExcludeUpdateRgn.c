/*
 * XREFs of NtUserExcludeUpdateRgn
 * Callers:
 *     <none>
 * Callees:
 *     _ExcludeUpdateRgn
 */

HRGN NtUserExcludeUpdateRgn(HDC hDC, HWND WindowHandle)
{
  struct tagWND *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int updated; // ebx

  EnterCrit(0LL, 0LL);
  v4 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  updated = 0;
  if ( v4 && hDC )
  {
    updated = ExcludeUpdateRgn((Gre::Base *)hDC, v4);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return (HRGN)updated;
}
