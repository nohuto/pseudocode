/*
 * XREFs of Feature_2119150904__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 * Callees:
 *     Feature_2119150904__private_IsEnabledFallback
 */

__int64 Feature_2119150904__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2119150904__private_featureState & 0x10) != 0 )
  {
    return Feature_2119150904__private_featureState & 1;
  }
  else
  {
    return Feature_2119150904__private_IsEnabledFallback((unsigned int)Feature_2119150904__private_featureState, 3);
  }
}
