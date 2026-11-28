/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803171E8
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1AppModeRestorer@@QEAA@XZ @ 0x18030EFC8 (--1AppModeRestorer@@QEAA@XZ.c)
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x18030FDC0 (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180310510 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180312B88 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180314590 (-OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RunDlgComboBoxSubclassProc@@YA_JPEAUHWND__@@I_K_J11@Z @ 0x180315590 (-RunDlgComboBoxSubclassProc@@YA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@@YAXXZ @ 0x180466944 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V-$Feature@U__WilFeat.c)
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z @ 0x180467AD0 (-SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803111A0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180314DEC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_59270880__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
