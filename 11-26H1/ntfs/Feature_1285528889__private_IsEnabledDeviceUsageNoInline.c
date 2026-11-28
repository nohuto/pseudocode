/*
 * XREFs of Feature_1285528889__private_IsEnabledDeviceUsageNoInline @ 0x14004B594
 * Callers:
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 * Callees:
 *     Feature_1285528889__private_IsEnabledFallback @ 0x14004B5D0 (Feature_1285528889__private_IsEnabledFallback.c)
 */

__int64 Feature_1285528889__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1285528889__private_featureState & 0x10) != 0 )
    return Feature_1285528889__private_featureState & 1;
  else
    return Feature_1285528889__private_IsEnabledFallback((unsigned int)Feature_1285528889__private_featureState, 3LL);
}
