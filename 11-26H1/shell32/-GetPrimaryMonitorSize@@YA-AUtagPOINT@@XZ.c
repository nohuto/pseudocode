/*
 * XREFs of ?GetPrimaryMonitorSize@@YA?AUtagPOINT@@XZ @ 0x18048BD94
 * Callers:
 *     GetSpotlightFlyoutPosition @ 0x18048BFE8 (GetSpotlightFlyoutPosition.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

POINT GetPrimaryMonitorSize(void)
{
  HMONITOR v0; // rbx
  int SystemMetrics; // eax
  POINT pt; // [rsp+20h] [rbp-98h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-88h] BYREF

  v0 = MonitorFromPoint(0LL, 1u);
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  mi.cbSize = 104;
  if ( GetMonitorInfoW(v0, &mi) )
  {
    pt.x = mi.rcMonitor.right - mi.rcMonitor.left;
    SystemMetrics = mi.rcMonitor.bottom - mi.rcMonitor.top;
  }
  else
  {
    pt.x = GetSystemMetrics(0);
    SystemMetrics = GetSystemMetrics(1);
  }
  pt.y = SystemMetrics;
  return pt;
}
