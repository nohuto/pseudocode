/*
 * XREFs of ?GetMonitorRect@CJumpViewExperienceManager@@CAJUtagPOINT@@AEAUtagRECT@@AEAI@Z @ 0x18025A78C
 * Callers:
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025A204 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::GetMonitorRect(POINT a1, struct tagRECT *a2, unsigned int *a3)
{
  HMONITOR v5; // rbx
  const char *v6; // r9
  __int64 v7; // rdx
  int DpiForMonitor; // eax
  unsigned int v10; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = MonitorFromPoint(a1, 2u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 625LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v7 = 628LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
             v6);
  }
  *a2 = mi.rcWork;
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, a3, v11);
  v10 = DpiForMonitor;
  if ( DpiForMonitor >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x278,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)DpiForMonitor);
  return v10;
}
