/*
 * XREFs of Feature_3205483835__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsCheckAttributeRecord
 *     NtfsCheckIndexBuffer
 *     NtfsCheckIndexRoot
 * Callees:
 *     Feature_3205483835__private_IsEnabledFallback
 */

__int64 Feature_3205483835__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3205483835__private_featureState & 0x10) != 0 )
  {
    return Feature_3205483835__private_featureState & 1;
  }
  else
  {
    return Feature_3205483835__private_IsEnabledFallback((unsigned int)Feature_3205483835__private_featureState, 3);
  }
}
