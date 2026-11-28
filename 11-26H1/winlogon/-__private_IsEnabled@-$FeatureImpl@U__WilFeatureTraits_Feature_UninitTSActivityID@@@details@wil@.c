/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAA_NXZ @ 0x140093FFC
 * Callers:
 *     ??1WLRtlResource@@QEAA@XZ @ 0x1400922B0 (--1WLRtlResource@@QEAA@XZ.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140092770 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@det.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140093584 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAAX_N.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::GetCachedFeatureEnabledState(a1, &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8 & 1,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_UninitTSActivityID__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
