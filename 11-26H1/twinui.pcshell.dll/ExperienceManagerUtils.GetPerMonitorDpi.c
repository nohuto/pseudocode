/*
 * XREFs of ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 * Callers:
 *     ?ExtractMonitorInfo@SearchAppPositionerHelpers@@YA?AUMonitorInfo@@AEBUtagRECT@@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 *     ?GetViewPosition@CActionCenterExperienceManager@@AEAAJAEAUtagRECT@@@Z
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?SetWindowRegion@CControlCenterExperienceManager@@AEAAJXZ
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 * Callees:
 *     InitDPI
 */

__int64 __fastcall ExperienceManagerUtils::GetPerMonitorDpi(ExperienceManagerUtils *this, HMONITOR a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( this )
  {
    v3 = 0;
    v4 = 0;
    if ( (int)GetDpiForMonitor((__int64)this, 0LL, (__int64)&v3, (__int64)&v4) >= 0 )
    {
      return v3;
    }
  }
  InitDPI();
  return (unsigned int)dword_18092B7B8;
}
