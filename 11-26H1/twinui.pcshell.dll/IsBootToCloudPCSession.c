/*
 * XREFs of ?IsBootToCloudPCSession@@YA_NXZ
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ
 */

bool IsBootToCloudPCSession(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl)
    && B2CIsPhysicalDeviceAccessConfigured() )
  {
    return 0;
  }
  v1 = 0;
  PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&v1);
  return v1 == 1;
}
