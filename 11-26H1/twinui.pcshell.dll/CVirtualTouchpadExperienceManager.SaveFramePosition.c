/*
 * XREFs of ?SaveFramePosition@CVirtualTouchpadExperienceManager@@AEAAJXZ
 * Callers:
 *     ?HideInternal@CVirtualTouchpadExperienceManager@@AEAAJXZ
 *     ?OnViewDestroyed@CVirtualTouchpadExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$ControllerMoved@AEAJAEAJAEBU_GUID@@@TouchpadControllerExperienceManagerTelemetry@@SAXAEAJ0AEBU_GUID@@@Z
 *     ?GetFramePosition@CVirtualTouchpadExperienceManager@@AEAAJPEAUtagRECT@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 *     SHRegSetBinaryData
 */

__int64 __fastcall CVirtualTouchpadExperienceManager::SaveFramePosition(CVirtualTouchpadExperienceManager *this)
{
  int FramePosition; // ebx
  __int64 v3; // rdx
  HMONITOR v5; // rbx
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  RECT rc; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[64]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v15; // [rsp+94h] [rbp-6Ch]
  tagMONITORINFO mi; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v17[72]; // [rsp+C8h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  rc = 0LL;
  FramePosition = CVirtualTouchpadExperienceManager::GetFramePosition(this, (tagPOINT *)&rc);
  if ( FramePosition < 0 )
  {
    v3 = 497LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)FramePosition);
    return (unsigned int)FramePosition;
  }
  v13 = 1;
  memset_0(v14, 0, sizeof(v14));
  v15 = 0LL;
  v5 = MonitorFromRect(&rc, 0);
  if ( !v5 )
  {
    v7 = 500LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v6);
  }
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v7 = 503LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v6);
  }
  _o_wcscpy_s((__int64)v14, 32LL, (__int64)v17);
  v11 = 0;
  FramePosition = GetScaleFactorForMonitor((__int64)v5, (__int64)&v11);
  if ( FramePosition < 0 )
  {
    v3 = 506LL;
    goto LABEL_3;
  }
  LODWORD(v15) = (int)(float)((float)((float)(mi.rcMonitor.right - rc.right) * 100.0) / (float)v11);
  HIDWORD(v15) = (int)(float)((float)((float)(mi.rcMonitor.bottom - rc.bottom) * 100.0) / (float)v11);
  FramePosition = SHRegSetBinaryData(v9, v8, v10, (BYTE *)&v13);
  if ( FramePosition < 0 )
  {
    v3 = 510LL;
    goto LABEL_3;
  }
  TouchpadControllerExperienceManagerTelemetry::ControllerMoved<long &,long &,_GUID const &>(
    &rc.left,
    &rc.right,
    (__int128 *)(*((_QWORD *)this + 82) + 8LL));
  return 0LL;
}
