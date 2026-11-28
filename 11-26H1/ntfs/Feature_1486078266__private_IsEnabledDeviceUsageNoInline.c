/*
 * XREFs of Feature_1486078266__private_IsEnabledDeviceUsageNoInline @ 0x1400443C0
 * Callers:
 *     NtOfsFindRecord @ 0x140120D20 (NtOfsFindRecord.c)
 *     NtfsCheckIndexBuffer @ 0x1401332A0 (NtfsCheckIndexBuffer.c)
 *     NtOfsReadRecords @ 0x1401957EC (NtOfsReadRecords.c)
 *     NtfsCheckIndexRoot @ 0x140294D90 (NtfsCheckIndexRoot.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 *     NtOfsUpdateRecord @ 0x1402A7144 (NtOfsUpdateRecord.c)
 * Callees:
 *     Feature_1486078266__private_IsEnabledFallback @ 0x1400443FC (Feature_1486078266__private_IsEnabledFallback.c)
 */

__int64 Feature_1486078266__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1486078266__private_featureState & 0x10) != 0 )
    return Feature_1486078266__private_featureState & 1;
  else
    return Feature_1486078266__private_IsEnabledFallback((unsigned int)Feature_1486078266__private_featureState, 3LL);
}
