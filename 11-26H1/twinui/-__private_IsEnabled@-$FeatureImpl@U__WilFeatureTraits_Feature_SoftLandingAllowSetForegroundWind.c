/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow@@@details@wil@@QEAA_NXZ @ 0x18032F41C
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x18032CDB0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180328824 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForeg.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18032E754 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow@@@det.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow>::GetCachedFeatureEnabledState(
    a1,
    &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingAllowSetForegroundWindow>::ReportUsage(
    (__int64)a1,
    v5 & 1,
    v3);
  Feature_SoftLandingAllowSetForegroundWindow__private_lastUsedTickCount = GetTickCount();
  return v2;
}
