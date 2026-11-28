/*
 * XREFs of Feature_3298008377__private_IsEnabledDeviceUsageNoInline @ 0x14004E310
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1402A0F84 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     Feature_3298008377__private_IsEnabledFallback @ 0x14004E34C (Feature_3298008377__private_IsEnabledFallback.c)
 */

__int64 Feature_3298008377__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3298008377__private_featureState & 0x10) != 0 )
    return Feature_3298008377__private_featureState & 1;
  else
    return Feature_3298008377__private_IsEnabledFallback((unsigned int)Feature_3298008377__private_featureState, 3LL);
}
