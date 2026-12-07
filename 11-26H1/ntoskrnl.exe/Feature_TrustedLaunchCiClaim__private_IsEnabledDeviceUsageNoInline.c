/*
 * XREFs of Feature_TrustedLaunchCiClaim__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SepDesktopAppxSubProcessToken
 * Callees:
 *     Feature_TrustedLaunchCiClaim__private_IsEnabledFallback
 */

__int64 Feature_TrustedLaunchCiClaim__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TrustedLaunchCiClaim__private_featureState & 0x10) != 0 )
  {
    return Feature_TrustedLaunchCiClaim__private_featureState & 1;
  }
  else
  {
    return Feature_TrustedLaunchCiClaim__private_IsEnabledFallback(
             (unsigned int)Feature_TrustedLaunchCiClaim__private_featureState,
             3);
  }
}
