/*
 * XREFs of Feature_155435323__private_IsEnabledDeviceUsageNoInline @ 0x14004DBE0
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     Feature_155435323__private_IsEnabledFallback @ 0x14004DC1C (Feature_155435323__private_IsEnabledFallback.c)
 */

__int64 Feature_155435323__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_155435323__private_featureState & 0x10) != 0 )
    return Feature_155435323__private_featureState & 1;
  else
    return Feature_155435323__private_IsEnabledFallback((unsigned int)Feature_155435323__private_featureState, 3LL);
}
