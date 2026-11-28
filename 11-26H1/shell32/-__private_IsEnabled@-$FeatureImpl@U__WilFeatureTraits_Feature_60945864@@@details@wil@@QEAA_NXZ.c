/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ @ 0x180244960
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x1801BE2A8 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x180266E30 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_62039392@@@2@@@YAXXZ @ 0x1803303B8 (--$AssertAnyEnabled@V-$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V-$Feature@U__WilFeat.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022C880 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802EF358 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::ReportUsage(a1, v7 & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60945864__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
