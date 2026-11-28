/*
 * XREFs of Feature_2237645112__private_IsEnabledDeviceUsageNoInline @ 0x14004DC38
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     Feature_2237645112__private_IsEnabledFallback @ 0x14004DC74 (Feature_2237645112__private_IsEnabledFallback.c)
 */

__int64 Feature_2237645112__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2237645112__private_featureState & 0x10) != 0 )
    return Feature_2237645112__private_featureState & 1;
  else
    return Feature_2237645112__private_IsEnabledFallback((unsigned int)Feature_2237645112__private_featureState, 3LL);
}
