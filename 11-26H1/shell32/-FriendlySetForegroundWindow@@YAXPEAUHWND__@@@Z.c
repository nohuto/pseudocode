/*
 * XREFs of ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1801CE4DC
 * Callers:
 *     SHDesktopMessageLoop @ 0x1804D8940 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall FriendlySetForegroundWindow(HWND hWnd)
{
  HWND ForegroundWindow; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow
    || (dwProcessId = 0, GetWindowThreadProcessId(ForegroundWindow, &dwProcessId), dwProcessId == GetCurrentProcessId()) )
  {
    SetForegroundWindow(hWnd);
  }
}
