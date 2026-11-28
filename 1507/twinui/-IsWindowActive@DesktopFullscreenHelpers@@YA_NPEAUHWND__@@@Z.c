/*
 * XREFs of ?IsWindowActive@DesktopFullscreenHelpers@@YA_NPEAUHWND__@@@Z @ 0x180061314
 * Callers:
 *     ?_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z @ 0x180043F30 (-_HandleFullscreenWindow@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall DesktopFullscreenHelpers::IsWindowActive(HWND hWnd, HWND a2)
{
  char v3; // di
  HWND ForegroundWindow; // rsi
  DWORD WindowThreadProcessId; // ebx

  v3 = 0;
  ForegroundWindow = GetForegroundWindow();
  WindowThreadProcessId = GetWindowThreadProcessId(hWnd, 0LL);
  if ( WindowThreadProcessId == GetWindowThreadProcessId(ForegroundWindow, 0LL) )
    return 1;
  do
  {
    if ( !ForegroundWindow )
      break;
    if ( ForegroundWindow == hWnd )
      v3 = 1;
    ForegroundWindow = GetParent(ForegroundWindow);
  }
  while ( !v3 );
  return v3;
}
