/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ @ 0x180244898
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FEE8C (--R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022CD34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805007FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallba.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_WallpaperTranscodeFallback__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
