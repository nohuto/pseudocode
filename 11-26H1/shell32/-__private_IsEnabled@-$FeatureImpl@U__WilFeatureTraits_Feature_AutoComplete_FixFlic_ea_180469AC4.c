/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ @ 0x180469AC4
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800C226C (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@2@@@YAXXZ @ 0x180466944 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_59270880@@@wil@@V-$Feature@U__WilFeat.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804676E0 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180469584 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804670A4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804678E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@Q.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7 & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_AutoComplete_FixFlickers__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
