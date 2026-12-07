/*
 * XREFs of Feature_NdisDetectCircularNblChain__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     DriverEntry
 * Callees:
 *     Feature_NdisDetectCircularNblChain__private_IsEnabledFallback
 */

__int64 Feature_NdisDetectCircularNblChain__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NdisDetectCircularNblChain__private_featureState & 0x10) != 0 )
  {
    return Feature_NdisDetectCircularNblChain__private_featureState & 1;
  }
  else
  {
    return Feature_NdisDetectCircularNblChain__private_IsEnabledFallback(
             (unsigned int)Feature_NdisDetectCircularNblChain__private_featureState,
             3);
  }
}
