/*
 * XREFs of Feature_3780885819__private_IsEnabledDeviceUsageNoInline @ 0x14004DD98
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     Feature_3780885819__private_IsEnabledFallback @ 0x14004DDD4 (Feature_3780885819__private_IsEnabledFallback.c)
 */

__int64 Feature_3780885819__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3780885819__private_featureState & 0x10) != 0 )
    return Feature_3780885819__private_featureState & 1;
  else
    return Feature_3780885819__private_IsEnabledFallback((unsigned int)Feature_3780885819__private_featureState, 3LL);
}
