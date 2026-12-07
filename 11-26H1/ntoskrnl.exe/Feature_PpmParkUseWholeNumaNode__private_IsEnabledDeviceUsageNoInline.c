/*
 * XREFs of Feature_PpmParkUseWholeNumaNode__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PpmParkRegisterParking
 * Callees:
 *     Feature_PpmParkUseWholeNumaNode__private_IsEnabledFallback
 */

__int64 Feature_PpmParkUseWholeNumaNode__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PpmParkUseWholeNumaNode__private_featureState & 0x10) != 0 )
  {
    return Feature_PpmParkUseWholeNumaNode__private_featureState & 1;
  }
  else
  {
    return Feature_PpmParkUseWholeNumaNode__private_IsEnabledFallback(
             (unsigned int)Feature_PpmParkUseWholeNumaNode__private_featureState,
             3LL);
  }
}
