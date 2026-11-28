/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214F50
 * Callers:
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801A5F90 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     UpdateTrustButtonMinWidthAndPadding @ 0x180221510 (UpdateTrustButtonMinWidthAndPadding.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x18023A414 (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x1802410A0 (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18039F37C (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnyw.c)
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18045C46C (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FB334 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreview.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023D3DC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePrev.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::ReportUsage(
    a1,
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
           &Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
