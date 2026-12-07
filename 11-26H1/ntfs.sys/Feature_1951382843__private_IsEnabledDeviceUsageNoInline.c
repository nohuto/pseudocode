/*
 * XREFs of Feature_1951382843__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsCommonSetEa
 * Callees:
 *     Feature_1951382843__private_IsEnabledFallback
 */

__int64 Feature_1951382843__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1951382843__private_featureState & 0x10) != 0 )
  {
    return Feature_1951382843__private_featureState & 1;
  }
  else
  {
    return Feature_1951382843__private_IsEnabledFallback((unsigned int)Feature_1951382843__private_featureState, 3);
  }
}
