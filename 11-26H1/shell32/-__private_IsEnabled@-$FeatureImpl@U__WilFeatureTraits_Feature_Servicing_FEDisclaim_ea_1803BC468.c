/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803BC468
 * Callers:
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180183AB0 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N2AEBUhstring@winrt@@@Z @ 0x18021520C (--0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N2AEBUhstring.c)
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z @ 0x1802396A0 (-StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z.c)
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x180239E54 (-FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z.c)
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_N2AEBUhstring@winrt@@PEAUIShellItemArray@@I4IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180241570 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_N2AEBUhstring@winrt@@.c)
 *     ?DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ @ 0x1803BAA00 (-DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ.c)
 *     ?IsFastPath@@YA_NPEBGW4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1803BB27C (-IsFastPath@@YA_NPEBGW4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?IsPathIndexed@@YAJPEBGW4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z @ 0x1803BB2F0 (-IsPathIndexed@@YAJPEBGW4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x1803BB788 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802012D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckComplet.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023D520 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIn.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::ReportUsage(
    (__int64)a1,
    v7 & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
