/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ
 *     ?SubscribeToServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CImmersiveShellHookService@@EEAAJPEAUIServiceProvider@@@Z
 *     ?UpdateWindowApplicationId@CImmersiveShellHookService@@EEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MultiShellSupport@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MultiShellSupport>::ReportUsage(
    (volatile signed __int32 *)a1,
    v5 & 1,
    v3);
  Feature_MultiShellSupport__private_lastUsedTickCount = GetTickCount();
  return v2;
}
