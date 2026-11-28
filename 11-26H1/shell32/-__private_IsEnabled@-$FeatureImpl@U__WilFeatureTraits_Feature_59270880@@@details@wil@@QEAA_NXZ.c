/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C
 * Callers:
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800BF268 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180212F60 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??0CRunDlg@@QEAA@XZ @ 0x18030E974 (--0CRunDlg@@QEAA@XZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180312B88 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031315C (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     RunFileDlg @ 0x180318950 (RunFileDlg.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@@YAXXZ @ 0x180466944 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V-$Feature@U__WilFeat.c)
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x180466DF0 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x180467530 (-OnThemeChanged@CAutoComplete@@UEAAXXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804676E0 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ?SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z @ 0x180467AD0 (-SetForceClassicLightMode@CAutoComplete@@UEAAJH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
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
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 3u);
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
