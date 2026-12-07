/*
 * XREFs of Feature_737902904__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsLookupObjectId
 * Callees:
 *     Feature_737902904__private_IsEnabledFallback
 */

__int64 Feature_737902904__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_737902904__private_featureState & 0x10) != 0 )
  {
    return Feature_737902904__private_featureState & 1;
  }
  else
  {
    return Feature_737902904__private_IsEnabledFallback((unsigned int)Feature_737902904__private_featureState, 3);
  }
}
