/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@details@wil@@QEAA_NXZ @ 0x180242C74
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180226AB4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180382604 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConf.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog>::__private_IsEnabled(
        __int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog>::GetCachedFeatureEnabledState(
    a1,
    &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog>::ReportUsage(a1, v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(
           &Feature_WhiteFlashOnTransferConfirmationDialog__private_lastUsedTickCount,
           v3,
           v4);
  }
  while ( v5 != v4 );
  return v2;
}
