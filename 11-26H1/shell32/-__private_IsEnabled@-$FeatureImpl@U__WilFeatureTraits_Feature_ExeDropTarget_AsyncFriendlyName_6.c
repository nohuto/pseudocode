/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NXZ @ 0x180242CD8
 * Callers:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x18019371C (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x180410900 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?Load@CExeDropTarget@@UEAAJPEBGK@Z @ 0x180410EF0 (-Load@CExeDropTarget@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802263F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180410CA4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFrien.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::ReportUsage(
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
           &Feature_ExeDropTarget_AsyncFriendlyName_61501351__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
