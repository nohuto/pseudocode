/*
 * XREFs of ?MonitorDpiFromPoint@CDesktopManager@@SAIUtagPOINT@@@Z
 * Callers:
 *     ?GetMaximumContactWidth@CContactManager@@SAHUtagPOINT@@@Z
 *     ?GetMinimumContactWidth@CContactManager@@SAHUtagPOINT@@@Z
 *     ?ScaleForMonitorDPI@CTouchDragVisual@@CAMAEBUD2D_POINT_2F@@M@Z
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopManager::MonitorDpiFromPoint(POINT a1)
{
  unsigned int v1; // ebx
  HMONITOR v2; // rax
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = 96;
  v5 = 0;
  v4 = 96;
  v2 = MonitorFromPoint(a1, 0);
  if ( !v2 || (unsigned int)GetDpiForMonitorInternal((__int64)v2, 0LL, (__int64)&v5, (__int64)&v4) )
  {
    return v4;
  }
  return v1;
}
