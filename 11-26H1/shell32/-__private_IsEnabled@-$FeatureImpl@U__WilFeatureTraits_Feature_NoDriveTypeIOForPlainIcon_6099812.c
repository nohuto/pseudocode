/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126@@@details@wil@@QEAA_NXZ @ 0x180216698
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18002B7F0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z @ 0x18002CC18 (-_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180215848 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126@@@deta.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023B7B4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIco.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoDriveTypeIOForPlainIcon_60998126>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_NoDriveTypeIOForPlainIcon_60998126__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
