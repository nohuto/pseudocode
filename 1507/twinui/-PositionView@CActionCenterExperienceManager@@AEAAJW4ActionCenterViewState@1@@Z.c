/*
 * XREFs of ?PositionView@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x1800678D8
 * Callers:
 *     ?OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180067B80 (-OnViewPropertiesChanging@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180258340 (-OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIHMPosition@CInputHostLayout@@UEAAJPEAUtagRECT@@PEAW4IHM_DISPLAY_MODE@@@Z @ 0x18005BB90 (-GetIHMPosition@CInputHostLayout@@UEAAJPEAUtagRECT@@PEAW4IHM_DISPLAY_MODE@@@Z.c)
 *     ?SetRectLeftRight@CActionCenterExperienceManager@@AEAAXPEAUtagRECT@@H@Z @ 0x180067F50 (-SetRectLeftRight@CActionCenterExperienceManager@@AEAAXPEAUtagRECT@@H@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CActionCenterExperienceManager::PositionView(__int64 a1, int a2)
{
  int v2; // eax
  HMONITOR v5; // rsi
  const char *v6; // r9
  struct tagRECT *p_rcWork; // rax
  int v8; // r15d
  int v9; // r14d
  RTL_SRWLOCK *v10; // rbx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, struct tagRECT *, enum IHM_DISPLAY_MODE *); // rsi
  int IHMPosition; // eax
  BOOL v13; // eax
  LONG top; // ecx
  float v15; // xmm0_4
  int v16; // eax
  unsigned int v17; // ebx
  float v19; // xmm0_4
  LONG bottom; // ecx
  __int64 v21; // rdx
  LONG v22; // ecx
  POINT pt; // [rsp+20h] [rbp-60h] BYREF
  struct tagRECT v24; // [rsp+28h] [rbp-58h] BYREF
  RECT rc; // [rsp+38h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 272);
  if ( v2 == a2 && (unsigned int)(v2 - 1) > 2 )
    return 0LL;
  pt = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v21 = 1108LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v21,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v21 = 1111LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v21,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v6);
  }
  p_rcWork = &mi.rcWork;
  v8 = (int)*(float *)(a1 + 140);
  if ( !*(_BYTE *)(a1 + 368) )
    p_rcWork = &mi.rcMonitor;
  v9 = (int)*(float *)(a1 + 144);
  v24 = *p_rcWork;
  if ( !a2 )
  {
    CActionCenterExperienceManager::SetRectLeftRight((CActionCenterExperienceManager *)a1, &v24, v8);
    v19 = *(float *)(a1 + 376);
    bottom = v24.bottom;
    if ( v19 > 0.0 )
    {
      bottom = v24.bottom - (int)v19;
      v24.bottom = bottom;
    }
    if ( !*(_BYTE *)(a1 + 369) )
      goto LABEL_16;
    v24.top = bottom - v9;
LABEL_21:
    if ( a2 == 4 )
      return 0LL;
    goto LABEL_16;
  }
  if ( a2 != 1 )
  {
    if ( a2 > 1 && a2 <= 3 )
    {
      v22 = (int)*(float *)(a1 + 360);
      v24.top = (int)*(float *)(a1 + 364);
      v24.bottom = v9 + v24.top;
      v24.left = v22;
      v24.right = v22 + v8;
    }
    goto LABEL_21;
  }
  v10 = *(RTL_SRWLOCK **)(a1 + 400);
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct tagRECT *, enum IHM_DISPLAY_MODE *))*((_QWORD *)v10->Ptr + 5);
  if ( v11 == CInputHostLayout::GetIHMPosition )
    IHMPosition = CInputHostLayout::GetIHMPosition(v10, &rc, (enum IHM_DISPLAY_MODE *)&pt);
  else
    IHMPosition = v11(v10, &rc, (enum IHM_DISPLAY_MODE *)&pt);
  if ( IHMPosition < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x470,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)IHMPosition);
  v13 = IsRectEmpty(&rc);
  top = v24.bottom;
  if ( !v13 && v24.bottom > rc.top )
  {
    if ( ((pt.x - 1) & 0xFFFFFFFD) == 0 )
      top = rc.top;
    v24.bottom = top;
  }
  v15 = *(float *)(a1 + 376);
  if ( v15 > 0.0 )
  {
    top -= (int)v15;
    v24.bottom = top;
  }
  v24.top = top - v9;
  CActionCenterExperienceManager::SetRectLeftRight((CActionCenterExperienceManager *)a1, &v24, v8);
LABEL_16:
  v16 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)(a1 + 112) + 32LL))(
          *(_QWORD *)(a1 + 112),
          &v24);
  v17 = v16;
  if ( v16 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x492,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    (const char *)(unsigned int)v16,
    pt.x);
  return v17;
}
