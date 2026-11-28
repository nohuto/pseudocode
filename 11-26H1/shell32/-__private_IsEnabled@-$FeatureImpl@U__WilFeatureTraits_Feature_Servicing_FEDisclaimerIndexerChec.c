/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1802016E0
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180062070 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800CC6B0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x180167218 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180183AB0 (-Dispatch@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1801C64C0 (-OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180239D10 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z @ 0x180240994 (-ToggleSearchDisclaimerAndLinkVisibility@CStatusBarModuleInner@@QEAAJ_N@Z.c)
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1803BC4D0 (-s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802012D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckComplet.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023D520 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIn.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::ReportUsage(
    a1,
    v7 & 1,
    3u);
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
