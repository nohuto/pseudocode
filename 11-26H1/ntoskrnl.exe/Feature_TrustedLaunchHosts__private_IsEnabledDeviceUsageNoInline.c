/*
 * XREFs of Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MiInitializeCreateSectionPacket
 *     MiReleaseImageSection
 *     MiValidateExistingImage
 *     MmCreateSpecialImageSection
 *     NtCreateUserProcess
 *     SepVerifyDesktopAppxImage
 * Callees:
 *     Feature_TrustedLaunchHosts__private_IsEnabledFallback
 */

__int64 Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TrustedLaunchHosts__private_featureState & 0x10) != 0 )
  {
    return Feature_TrustedLaunchHosts__private_featureState & 1;
  }
  else
  {
    return Feature_TrustedLaunchHosts__private_IsEnabledFallback(
             (unsigned int)Feature_TrustedLaunchHosts__private_featureState,
             3LL);
  }
}
