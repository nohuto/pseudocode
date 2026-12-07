/*
 * XREFs of ?CalculateScaling@ImeNotificationExperienceManager@@AEAAJHPEAUHMONITOR__@@AEBUtagMONITORINFO@@_NPEAH@Z
 * Callers:
 *     ?DecideDrawingArea@ImeNotificationExperienceManager@@AEAAJAEAUSize@Foundation@Windows@@PEAUtagRECT@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 */

__int64 __fastcall ImeNotificationExperienceManager::CalculateScaling(
        ImeNotificationExperienceManager *this,
        int a2,
        ExperienceManagerUtils *a3,
        const struct tagMONITORINFO *a4,
        bool a5,
        int *a6)
{
  LONG v7; // ecx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = a4->rcMonitor.right - a4->rcMonitor.left;
  if ( v7 >= a4->rcMonitor.bottom - a4->rcMonitor.top )
  {
    v7 = a4->rcMonitor.bottom - a4->rcMonitor.top;
  }
  v8 = (int)((double)v7 * 0.15);
  *a6 = v8;
  if ( a5 )
  {
    v8 = ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)(unsigned int)v8, a3, (HMONITOR)a3);
    *a6 = v8;
  }
  if ( (double)v8 / (double)a2 < 1.0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      104LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  return 0LL;
}
