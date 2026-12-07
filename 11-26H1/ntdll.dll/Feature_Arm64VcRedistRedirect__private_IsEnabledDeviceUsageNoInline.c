/*
 * XREFs of Feature_Arm64VcRedistRedirect__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     LdrpAppCompatRedirect
 *     LdrpInitializeProcess
 * Callees:
 *     Feature_Arm64VcRedistRedirect__private_IsEnabledFallback
 */

__int64 Feature_Arm64VcRedistRedirect__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Arm64VcRedistRedirect__private_featureState & 0x10) != 0 )
  {
    return Feature_Arm64VcRedistRedirect__private_featureState & 1;
  }
  else
  {
    return Feature_Arm64VcRedistRedirect__private_IsEnabledFallback(
             (unsigned int)Feature_Arm64VcRedistRedirect__private_featureState,
             3);
  }
}
