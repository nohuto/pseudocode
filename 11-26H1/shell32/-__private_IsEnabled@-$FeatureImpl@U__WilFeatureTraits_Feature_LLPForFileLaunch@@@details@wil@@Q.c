/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180206680
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180149960 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180201574 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@QEAAX_NW4.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023DCC0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LLPForFileLaunch@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LLPForFileLaunch>::ReportUsage(a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_LLPForFileLaunch__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
