/*
 * XREFs of ?OnViewPropertiesChanging@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180265D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ @ 0x180266208 (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnViewPropertiesChanging(
        CBaseTrayFlyoutExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CBaseTrayFlyoutExperienceManager *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HMONITOR v9; // rbx
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdi
  tagMONITORINFO mi; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-50h] BYREF
  __int128 v15; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (CBaseTrayFlyoutExperienceManager *)((char *)this - 40);
  *((_DWORD *)this + 74) = (int)*((float *)a2 + 13);
  *((_DWORD *)this + 75) = (int)*((float *)a2 + 14);
  v5 = (*(__int64 (__fastcall **)(char *, _BYTE *))(*((_QWORD *)this - 5) + 64LL))((char *)this - 40, v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 203LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  *(_OWORD *)((char *)this + 264) = v15;
  v9 = MonitorFromRect((LPCRECT)((char *)this + 264), 1u);
  if ( !v9 )
  {
    v11 = 208LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v11,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v10);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v9, &mi) )
  {
    v11 = 210LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v11,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v10);
  }
  *(RECT *)((char *)this + 280) = mi.rcWork;
  v5 = CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 213LL;
    goto LABEL_3;
  }
  v12 = *((_QWORD *)this + 32);
  if ( v12 )
    (*(void (__fastcall **)(__int64, struct CSingleViewShellExperience *))(*(_QWORD *)v12 + 16LL))(v12, a2);
  return 0LL;
}
