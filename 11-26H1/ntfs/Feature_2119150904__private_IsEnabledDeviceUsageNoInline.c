/*
 * XREFs of Feature_2119150904__private_IsEnabledDeviceUsageNoInline @ 0x1400422A0
 * Callers:
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateScbFromMemory @ 0x140296D10 (NtfsUpdateScbFromMemory.c)
 * Callees:
 *     Feature_2119150904__private_IsEnabledFallback @ 0x1400422DC (Feature_2119150904__private_IsEnabledFallback.c)
 */

__int64 Feature_2119150904__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2119150904__private_featureState & 0x10) != 0 )
    return Feature_2119150904__private_featureState & 1;
  else
    return Feature_2119150904__private_IsEnabledFallback((unsigned int)Feature_2119150904__private_featureState, 3LL);
}
