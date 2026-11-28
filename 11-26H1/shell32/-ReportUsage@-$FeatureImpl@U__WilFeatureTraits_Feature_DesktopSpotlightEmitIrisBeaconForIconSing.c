/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18048D6B8
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@QEAA_NXZ @ 0x180490B98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconFor.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18048B270 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightEmitIris.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r8d
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  __int16 v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = a2;
  v4 = *(_DWORD *)Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick__descriptor;
  if ( (*(_DWORD *)Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightEmitIrisBeaconForIconSingleClick>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v5);
    v4 = v5;
  }
  v6 = 0;
  v7 = 1;
  wil::details::ReportUsageToService(a1 + 2, 0x3AF79ACu, (v4 >> 10) & 1, (v4 >> 11) & 1, (__int64)&v6, v3, 3, 1LL);
}
