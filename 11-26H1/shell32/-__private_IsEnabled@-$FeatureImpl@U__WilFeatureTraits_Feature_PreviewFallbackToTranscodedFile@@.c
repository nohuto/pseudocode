/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ @ 0x180216AFC
 * Callers:
 *     ?IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ @ 0x1800EA420 (-IsValidHeader@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEBA_NXZ.c)
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x180216A88 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180215BB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023BA3C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTransco.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_PreviewFallbackToTranscodedFile__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
