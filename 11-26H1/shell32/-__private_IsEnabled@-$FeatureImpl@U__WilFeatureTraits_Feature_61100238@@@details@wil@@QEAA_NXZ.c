/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@QEAA_NXZ @ 0x180214C34
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180038920 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18021515C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023CB00 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61100238@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61100238>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  char v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61100238>::GetCachedFeatureEnabledState(a1, &v8);
  v2 = v8 & 1;
  LOBYTE(v3) = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61100238>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_61100238__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
