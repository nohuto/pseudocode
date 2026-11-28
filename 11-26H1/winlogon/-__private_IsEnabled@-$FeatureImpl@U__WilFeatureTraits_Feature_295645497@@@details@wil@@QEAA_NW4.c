/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140060110
 * Callers:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x1400152F0 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z @ 0x14005F3DC (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z.c)
 *     ?SetElevatedSID@CUser@@AEAAKXZ @ 0x14008E700 (-SetElevatedSID@CUser@@AEAAKXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14005BA34 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14005D0D0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAAX_NW4Reporti.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_295645497__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
