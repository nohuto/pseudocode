/*
 * XREFs of Feature_902275386__private_IsEnabledDeviceUsageNoInline @ 0x1400423A8
 * Callers:
 *     NtfsCleanAttributeList @ 0x1400BDFB4 (NtfsCleanAttributeList.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x140294844 (NtfsDeleteFromAttributeList.c)
 *     NtfsSetBitmapBits @ 0x140297EFC (NtfsSetBitmapBits.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     Feature_902275386__private_IsEnabledFallback @ 0x1400423E4 (Feature_902275386__private_IsEnabledFallback.c)
 */

__int64 Feature_902275386__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_902275386__private_featureState & 0x10) != 0 )
    return Feature_902275386__private_featureState & 1;
  else
    return Feature_902275386__private_IsEnabledFallback((unsigned int)Feature_902275386__private_featureState, 3LL);
}
