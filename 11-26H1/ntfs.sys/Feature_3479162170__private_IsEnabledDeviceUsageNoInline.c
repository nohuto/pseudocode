/*
 * XREFs of Feature_3479162170__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsCommonSetEa
 * Callees:
 *     Feature_3479162170__private_IsEnabledFallback
 */

__int64 Feature_3479162170__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3479162170__private_featureState & 0x10) != 0 )
  {
    return Feature_3479162170__private_featureState & 1;
  }
  else
  {
    return Feature_3479162170__private_IsEnabledFallback((unsigned int)Feature_3479162170__private_featureState, 3);
  }
}
