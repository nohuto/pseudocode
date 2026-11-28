/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAA_NXZ @ 0x180225B24
 * Callers:
 *     SHInvokeCommandOnBackgroundThread @ 0x1800B3A70 (SHInvokeCommandOnBackgroundThread.c)
 *     ?s_DoInvokeVerb@@YAKPEAX@Z @ 0x1801C2270 (-s_DoInvokeVerb@@YAKPEAX@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022D2CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180240514 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_45080165@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::__private_IsEnabled(__int64 a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  char v9; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::GetCachedFeatureEnabledState(a1, &v9);
  LOBYTE(v2) = 3;
  v3 = v9 & 1;
  LOBYTE(v4) = v9 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_45080165>::ReportUsage(a1, v4, v2);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_45080165__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}
