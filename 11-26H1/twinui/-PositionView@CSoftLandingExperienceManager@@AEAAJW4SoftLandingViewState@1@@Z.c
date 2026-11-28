/*
 * XREFs of ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180203F74
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802033E0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$SoftLandingBubbleDimensions@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1801FCC88 (--$SoftLandingBubbleDimensions@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ?CalculatePositionRect@CSoftLandingExperienceManager@@AEAA?AUtagRECT@@W4SoftLandingViewState@1@@Z @ 0x1802001E4 (-CalculatePositionRect@CSoftLandingExperienceManager@@AEAA-AUtagRECT@@W4SoftLandingViewState@1@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x1802072EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180212330 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::PositionView(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  int v5; // ebx
  __int64 v6; // rdx
  HMONITOR v8; // rax
  const char *v9; // r9
  __int64 v10; // rdx
  LONG v11; // r14d
  int v12; // r15d
  LONG v13; // edx
  POINT pt; // [rsp+20h] [rbp-50h] BYREF
  int v15; // [rsp+28h] [rbp-48h] BYREF
  struct tagRECT rcWork; // [rsp+30h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 320);
  if ( v2 == a2 && v2 > 1 )
    return 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
  {
    CSoftLandingExperienceManager::CalculatePositionRect(a1, (__int64)&rcWork, a2);
    if ( a2 != 2 )
    {
      v5 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)(a1 + 104), &rcWork);
      if ( v5 < 0 )
      {
        v6 = 1867LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)v5;
      }
    }
    return 0LL;
  }
  pt = 0LL;
  v8 = MonitorFromPoint(0LL, 1u);
  if ( v8 == (HMONITOR)-1LL )
  {
    v10 = 1874LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v9);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v8, &mi) )
  {
    v10 = 1877LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v9);
  }
  v11 = (int)*(float *)(a1 + 148);
  v12 = (int)*(float *)(a1 + 152);
  pt.x = v11;
  v15 = v12;
  SoftLandingTelemetry::SoftLandingBubbleDimensions<int &,int &>((int *)&pt, &v15);
  rcWork = mi.rcWork;
  if ( a2 < 2 )
  {
    v13 = (int)*(float *)(a1 + 360);
    rcWork.top = (int)*(float *)(a1 + 364);
    rcWork.bottom = v12 + rcWork.top;
    rcWork.left = v13;
    rcWork.right = v13 + v11;
LABEL_17:
    v5 = CSingleViewShellExperience::SetPosition((CSingleViewShellExperience *)(a1 + 104), &rcWork);
    if ( v5 < 0 )
    {
      v6 = 1906LL;
      goto LABEL_7;
    }
    return 0LL;
  }
  if ( a2 != 2 )
    goto LABEL_17;
  return 0LL;
}
