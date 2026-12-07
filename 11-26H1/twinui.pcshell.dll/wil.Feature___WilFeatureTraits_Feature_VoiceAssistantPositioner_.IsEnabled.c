/*
 * XREFs of ?IsEnabled@?$Feature@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@wil@@SA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 */

char __fastcall wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::IsEnabled(wil::details *a1)
{
  unsigned int v1; // r8d
  int v3; // [rsp+50h] [rbp+8h] BYREF
  __int16 v4; // [rsp+54h] [rbp+Ch]
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_DWORD *)Feature_VoiceAssistantPositioner__descriptor;
  if ( (*(_DWORD *)Feature_VoiceAssistantPositioner__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetCachedFeatureEnabledState(
            a1,
            &v5);
    v1 = v5;
  }
  v3 = 0;
  v4 = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)&unk_18092DDA8,
    0x1389317u,
    (v1 >> 10) & 1,
    (v1 >> 11) & 1,
    (__int64)&v3,
    1u,
    3);
  return 1;
}
