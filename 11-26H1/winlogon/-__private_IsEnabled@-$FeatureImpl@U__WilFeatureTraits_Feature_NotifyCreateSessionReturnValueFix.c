/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix@@@details@wil@@QEAA_NXZ @ 0x14009F6A0
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14009EC0C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionRetur.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14009F37C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix@@@detai.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::GetCachedFeatureEnabledState(
    a1,
    &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_NotifyCreateSessionReturnValueFix>::ReportUsage(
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
    v5 = _InterlockedCompareExchange64(&Feature_NotifyCreateSessionReturnValueFix__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
