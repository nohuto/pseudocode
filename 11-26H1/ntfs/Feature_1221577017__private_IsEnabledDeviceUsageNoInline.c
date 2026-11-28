/*
 * XREFs of Feature_1221577017__private_IsEnabledDeviceUsageNoInline @ 0x14004B6A0
 * Callers:
 *     NtfsIsBootSectorNtfs @ 0x140299FF0 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     Feature_1221577017__private_IsEnabledFallback @ 0x14004B6DC (Feature_1221577017__private_IsEnabledFallback.c)
 */

__int64 Feature_1221577017__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1221577017__private_featureState & 0x10) != 0 )
    return Feature_1221577017__private_featureState & 1;
  else
    return Feature_1221577017__private_IsEnabledFallback((unsigned int)Feature_1221577017__private_featureState, 3LL);
}
