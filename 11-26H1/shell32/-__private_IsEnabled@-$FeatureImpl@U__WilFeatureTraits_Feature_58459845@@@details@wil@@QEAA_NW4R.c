/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3D48
 * Callers:
 *     ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z @ 0x180242A20 (-GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z.c)
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x18024331C (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802178D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023B160 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::ReportUsage((__int64)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_58459845__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
