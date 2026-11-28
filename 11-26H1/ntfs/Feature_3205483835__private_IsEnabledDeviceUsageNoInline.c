/*
 * XREFs of Feature_3205483835__private_IsEnabledDeviceUsageNoInline @ 0x140044418
 * Callers:
 *     NtfsCheckIndexBuffer @ 0x1401332A0 (NtfsCheckIndexBuffer.c)
 *     NtfsCheckAttributeRecord @ 0x140151F20 (NtfsCheckAttributeRecord.c)
 *     NtfsCheckIndexRoot @ 0x140294D90 (NtfsCheckIndexRoot.c)
 * Callees:
 *     Feature_3205483835__private_IsEnabledFallback @ 0x140044454 (Feature_3205483835__private_IsEnabledFallback.c)
 */

__int64 Feature_3205483835__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3205483835__private_featureState & 0x10) != 0 )
    return Feature_3205483835__private_featureState & 1;
  else
    return Feature_3205483835__private_IsEnabledFallback((unsigned int)Feature_3205483835__private_featureState, 3LL);
}
