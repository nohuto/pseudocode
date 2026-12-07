/*
 * XREFs of ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     __security_check_cookie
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
