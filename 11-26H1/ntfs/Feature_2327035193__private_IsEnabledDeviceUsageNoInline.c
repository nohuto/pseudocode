/*
 * XREFs of Feature_2327035193__private_IsEnabledDeviceUsageNoInline @ 0x1400422F8
 * Callers:
 *     NtfsCheckInstanceNumber @ 0x14004E4C0 (NtfsCheckInstanceNumber.c)
 *     NtfsScanForFreeInstance @ 0x1401349E8 (NtfsScanForFreeInstance.c)
 * Callees:
 *     Feature_2327035193__private_IsEnabledFallback @ 0x140042334 (Feature_2327035193__private_IsEnabledFallback.c)
 */

__int64 Feature_2327035193__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2327035193__private_featureState & 0x10) != 0 )
    return Feature_2327035193__private_featureState & 1;
  else
    return Feature_2327035193__private_IsEnabledFallback((unsigned int)Feature_2327035193__private_featureState, 3LL);
}
