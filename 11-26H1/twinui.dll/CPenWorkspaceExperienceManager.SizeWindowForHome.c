/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@HPEAUHMONITOR__@@1@Z
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z
 *     ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  HMONITOR v2; // rax
  unsigned int *v3; // r14
  ExperienceManagerUtils *v4; // rsi
  int MonitorInformation; // edi
  __int64 v6; // r8
  __int64 v7; // rdx
  char v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  HMONITOR v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rcx
  int v15; // r12d
  HMONITOR v16; // r8
  int v17; // edi
  HMONITOR v18; // r8
  int v19; // r13d
  bool IsLockScreenActive; // al
  __int64 v21; // r8
  __m128i *v22; // rax
  __m128i v23; // xmm6
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  struct tagRECT v29; // [rsp+58h] [rbp-9h] BYREF
  struct tagRECT v30; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v31[32]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = MonitorFromPoint(this[61], 2u);
  v3 = (unsigned int *)&this[75];
  v30 = 0LL;
  v4 = (ExperienceManagerUtils *)v2;
  v29 = 0LL;
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v2,
                         &v29,
                         &v30,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[75]);
  if ( MonitorInformation < 0 )
  {
    v7 = 2181LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  v9 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    v6);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
    v10,
    v11);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl)
    && (!*v3 || *v3 == 2) )
  {
    v13 = 258;
    v14 = 68LL;
  }
  else
  {
    v14 = 258LL;
    v13 = 68;
  }
  v15 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v14, v4, v12);
  v17 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v13, v4, v16);
  v19 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0xC, v4, v18);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  v21 = *v3;
  if ( IsLockScreenActive )
  {
    v30 = v29;
    v22 = (__m128i *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                       (CPenWorkspaceExperienceManager *)this,
                       (__int64)v31,
                       v21,
                       v15,
                       v17,
                       &v29,
                       v19,
                       (HMONITOR)v4,
                       &v30);
  }
  else
  {
    v22 = (__m128i *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                       (CPenWorkspaceExperienceManager *)this,
                       (__int64)v31,
                       v21,
                       v15,
                       v17,
                       &v30,
                       v19,
                       (HMONITOR)v4,
                       &v29);
    v9 = 0;
  }
  v23 = *v22;
  BYTE1(this[76].x) = v9;
  LOBYTE(this[76].x) = 0;
  v24 = _mm_srli_si128(v23, 8).m128i_u64[0];
  this[63].x = v23.m128i_i32[0];
  this[63].y = v23.m128i_i32[1];
  this[62].y = HIDWORD(v24) - v23.m128i_i32[1];
  this[62].x = v24 - v23.m128i_i32[0];
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( MonitorInformation < 0 )
  {
    v7 = 2250LL;
    goto LABEL_3;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::ReportUsage(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_PMC>::GetImpl'::`2'::impl,
    v25,
    v26);
  if ( !LOBYTE(this[82].y) )
  {
    v27 = CPenWorkspaceExperienceManager::SetTaskbarLocationInApp((CPenWorkspaceExperienceManager *)this, *v3);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2256LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v27);
    }
  }
  v28 = CPenWorkspaceExperienceManager::SetHomePositionInApp(
          (CPenWorkspaceExperienceManager *)this,
          v23.m128i_u32[0],
          _mm_cvtsi128_si32(_mm_srli_si128(v23, 4)));
  if ( v28 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2259LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
  }
  LOBYTE(this[82].y) = 0;
  return 0LL;
}
