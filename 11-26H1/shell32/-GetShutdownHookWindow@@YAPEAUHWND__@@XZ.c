/*
 * XREFs of ?GetShutdownHookWindow@@YAPEAUHWND__@@XZ @ 0x18019E6E8
 * Callers:
 *     ?CallShutdownHook@@YAHHPEA_J@Z @ 0x18019E614 (-CallShutdownHook@@YAHHPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 GetShutdownHookWindow(void)
{
  HWND ForegroundWindow; // rax
  HWND v1; // rbx
  HMONITOR v3; // rax
  tagRECT Rect; // [rsp+20h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v1 = ForegroundWindow;
  if ( !ForegroundWindow )
    return 0LL;
  if ( !IsWindowVisible(ForegroundWindow) )
    return 0LL;
  if ( (GetWindowLongW(v1, -20) & 8) == 0 )
    return 0LL;
  v3 = MonitorFromWindow(v1, 2u);
  if ( !v3 )
    return 0LL;
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( !GetMonitorInfoW(v3, &mi) )
    return 0LL;
  Rect = 0LL;
  rcDst = 0LL;
  GetWindowRect(v1, &Rect);
  IntersectRect(&rcDst, &Rect, &mi.rcMonitor);
  return (unsigned __int64)v1 & -(__int64)EqualRect(&rcDst, &mi.rcMonitor);
}
