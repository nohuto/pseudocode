/*
 * XREFs of Feature_737902904__private_IsEnabledDeviceUsageNoInline @ 0x140044660
 * Callers:
 *     NtfsLookupObjectId @ 0x140295760 (NtfsLookupObjectId.c)
 * Callees:
 *     Feature_737902904__private_IsEnabledFallback @ 0x14004469C (Feature_737902904__private_IsEnabledFallback.c)
 */

__int64 Feature_737902904__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_737902904__private_featureState & 0x10) != 0 )
    return Feature_737902904__private_featureState & 1;
  else
    return Feature_737902904__private_IsEnabledFallback((unsigned int)Feature_737902904__private_featureState, 3LL);
}
