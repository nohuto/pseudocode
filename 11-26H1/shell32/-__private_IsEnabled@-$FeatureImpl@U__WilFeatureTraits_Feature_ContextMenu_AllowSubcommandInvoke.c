/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B8578
 * Callers:
 *     VerbHasSubCommands @ 0x1805B815C (VerbHasSubCommands.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805B78CC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcomm.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805B7AE4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs@@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_AllowSubcommandInvokeVerbs>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7 & 1,
    0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_ContextMenu_AllowSubcommandInvokeVerbs__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
