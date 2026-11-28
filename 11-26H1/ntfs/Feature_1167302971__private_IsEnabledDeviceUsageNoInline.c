/*
 * XREFs of Feature_1167302971__private_IsEnabledDeviceUsageNoInline @ 0x140044368
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1401332A0 (NtfsCheckIndexBuffer.c)
 *     NtfsCheckIndexHeader @ 0x140294C40 (NtfsCheckIndexHeader.c)
 *     NtfsCheckIndexRoot @ 0x140294D90 (NtfsCheckIndexRoot.c)
 * Callees:
 *     Feature_1167302971__private_IsEnabledFallback @ 0x1400443A4 (Feature_1167302971__private_IsEnabledFallback.c)
 */

__int64 Feature_1167302971__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1167302971__private_featureState & 0x10) != 0 )
    return Feature_1167302971__private_featureState & 1;
  else
    return Feature_1167302971__private_IsEnabledFallback((unsigned int)Feature_1167302971__private_featureState, 3LL);
}
