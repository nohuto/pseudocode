/*
 * XREFs of ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x18041406C
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180414AE0 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180415058 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18051BA80 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CPickerController::ComputeMinAppHeight(CPickerController *this, HWND a2)
{
  HMONITOR v3; // rax
  int *v4; // r8
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-40h] BYREF

  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  v3 = MonitorFromWindow(a2, 1u);
  GetMonitorInfoW(v3, &mi);
  v6 = mi.rcMonitor.bottom - mi.rcMonitor.top;
  SHPhysicalToLogicalDPI(a2, &v6, v4);
  result = 388LL;
  if ( v6 >= 768 )
    return 528LL;
  return result;
}
