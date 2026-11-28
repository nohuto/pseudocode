/*
 * XREFs of Feature_712232248__private_IsEnabledDeviceUsageNoInline @ 0x14004A584
 * Callers:
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 * Callees:
 *     Feature_712232248__private_IsEnabledFallback @ 0x14004A5C0 (Feature_712232248__private_IsEnabledFallback.c)
 */

__int64 Feature_712232248__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_712232248__private_featureState & 0x10) != 0 )
    return Feature_712232248__private_featureState & 1;
  else
    return Feature_712232248__private_IsEnabledFallback((unsigned int)Feature_712232248__private_featureState, 3LL);
}
