/*
 * XREFs of ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1801E0034
 * Callers:
 *     ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801DF480 (-DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MO.c)
 *     ?ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ @ 0x1801DFEB0 (-ShowFlyout@CDevicesFlowExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18020FB30 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
        CDevicesFlowExperienceManager *this,
        struct Windows::Foundation::Rect *a2)
{
  HMONITOR v3; // rdi
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 result; // rax
  HMONITOR v7; // r8
  RECT rcWork; // xmm6
  int v9; // ebx
  HMONITOR v10; // r8
  int v11; // eax
  float v12; // xmm0_4
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = MonitorFromPoint(0LL, 0);
  if ( v3 == (HMONITOR)-1LL )
  {
    v5 = 136LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v3, &mi) )
  {
    v5 = 138LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
             v4);
  }
  rcWork = mi.rcWork;
  v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x180, (int)v3, v7);
  v11 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x199, (int)v3, v10);
  *((float *)a2 + 2) = (float)v9;
  *(float *)a2 = (float)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 8)) - v9);
  *((float *)a2 + 1) = (float)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
  v12 = (float)v11;
  result = 0LL;
  *((float *)a2 + 3) = v12;
  return result;
}
