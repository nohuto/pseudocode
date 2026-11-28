/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804F008C
 * Callers:
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180039B90 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F00F0 (-s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801FB278 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023ED34 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::ReportUsage((__int64)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62059635__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
