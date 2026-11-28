/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@QEAA_NXZ @ 0x180280338
 * Callers:
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x180280108 (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18027EAE4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserView.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18027F7B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FullscreenCXH_NtUserViewWrapperNullGuard>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_FullscreenCXH_NtUserViewWrapperNullGuard__private_lastUsedTickCount = GetTickCount();
  return v2;
}
