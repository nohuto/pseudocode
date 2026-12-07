/*
 * XREFs of Feature_850902330__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsGetOwnerId
 * Callees:
 *     Feature_850902330__private_IsEnabledFallback
 */

__int64 Feature_850902330__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_850902330__private_featureState & 0x10) != 0 )
  {
    return Feature_850902330__private_featureState & 1;
  }
  else
  {
    return Feature_850902330__private_IsEnabledFallback((unsigned int)Feature_850902330__private_featureState, 3);
  }
}
