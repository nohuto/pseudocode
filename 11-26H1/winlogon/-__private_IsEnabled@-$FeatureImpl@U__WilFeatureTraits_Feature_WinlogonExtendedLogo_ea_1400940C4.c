/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ @ 0x1400940C4
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1400928F4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUIT.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140093614 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7 & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_WinlogonExtendedLogonUITerminate__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
