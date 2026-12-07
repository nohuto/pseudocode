/*
 * XREFs of Feature_3699871033__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NvmeGetStorageTemperaturePropertyComplete
 * Callees:
 *     Feature_3699871033__private_IsEnabledFallback
 */

__int64 Feature_3699871033__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3699871033__private_featureState & 0x10) != 0 )
  {
    return Feature_3699871033__private_featureState & 1;
  }
  else
  {
    return Feature_3699871033__private_IsEnabledFallback((unsigned int)Feature_3699871033__private_featureState, 3);
  }
}
