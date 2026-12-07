/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?ShouldForceLogoffAgentSessionOnDisconnect@CSession@@QEBAHXZ
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::GetCachedFeatureEnabledState(
    a1,
    &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixAgentSessionLogoffOnSleep>::ReportUsage(
    (volatile signed __int32 *)a1,
    v8 & 1,
    v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
    {
      break;
    }
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_FixAgentSessionLogoffOnSleep__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
