/*
 * XREFs of Feature_712232248__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsUpdateIndexScbFromAttribute
 * Callees:
 *     Feature_712232248__private_IsEnabledFallback
 */

__int64 Feature_712232248__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_712232248__private_featureState & 0x10) != 0 )
  {
    return Feature_712232248__private_featureState & 1;
  }
  else
  {
    return Feature_712232248__private_IsEnabledFallback((unsigned int)Feature_712232248__private_featureState, 3);
  }
}
