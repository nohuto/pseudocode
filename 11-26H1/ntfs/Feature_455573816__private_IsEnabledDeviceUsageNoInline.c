/*
 * XREFs of Feature_455573816__private_IsEnabledDeviceUsageNoInline @ 0x140044470
 * Callers:
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x140121C3C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsCheckAttributeRecord @ 0x140151F20 (NtfsCheckAttributeRecord.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1401948D0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1402A22F4 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 * Callees:
 *     Feature_455573816__private_IsEnabledFallback @ 0x1400444AC (Feature_455573816__private_IsEnabledFallback.c)
 */

__int64 Feature_455573816__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_455573816__private_featureState & 0x10) != 0 )
    return Feature_455573816__private_featureState & 1;
  else
    return Feature_455573816__private_IsEnabledFallback((unsigned int)Feature_455573816__private_featureState, 3LL);
}
