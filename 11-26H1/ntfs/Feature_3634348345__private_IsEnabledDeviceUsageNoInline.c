/*
 * XREFs of Feature_3634348345__private_IsEnabledDeviceUsageNoInline @ 0x14004DD40
 * Callers:
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     Feature_3634348345__private_IsEnabledFallback @ 0x14004DD7C (Feature_3634348345__private_IsEnabledFallback.c)
 */

__int64 Feature_3634348345__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3634348345__private_featureState & 0x10) != 0 )
    return Feature_3634348345__private_featureState & 1;
  else
    return Feature_3634348345__private_IsEnabledFallback((unsigned int)Feature_3634348345__private_featureState, 3LL);
}
