/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14002A650
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400175E0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x14002ABF0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140086B24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRes.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(
        __int64 a1)
{
  unsigned int v2; // r8d
  int v4; // [rsp+50h] [rbp+8h] BYREF
  __int16 v5; // [rsp+54h] [rbp+Ch]
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_DWORD *)Feature_ContentDeliveryPolicyRestrictions__descriptor;
  if ( (*(_DWORD *)Feature_ContentDeliveryPolicyRestrictions__descriptor & 4) == 0 )
  {
    v6 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetCachedFeatureEnabledState(
                      a1,
                      &v6);
    v2 = v6;
  }
  v4 = 0;
  v5 = 3;
  wil::details::ReportUsageToService(a1 + 8, 4877938LL, (v2 >> 10) & 1, (v2 >> 11) & 1, &v4, 1, 3);
  return 1;
}
