/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ @ 0x1802F5518
 * Callers:
 *     wil::details::lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___::_lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___ @ 0x1802F39A0 (wil--details--lambda_call__lambda_38a6e85927d0a91555e01c3d7eef9537___--_lambda_call__lambda_38a6.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802F4330 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802F5D60 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802F3E50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIc.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802F45E0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_InitialDragDropPreviewIconFix_61166176__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
