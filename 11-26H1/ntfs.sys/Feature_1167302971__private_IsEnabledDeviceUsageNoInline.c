/*
 * XREFs of Feature_1167302971__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsCheckIndexBuffer
 *     NtfsCheckIndexHeader
 *     NtfsCheckIndexRoot
 * Callees:
 *     Feature_1167302971__private_IsEnabledFallback
 */

__int64 Feature_1167302971__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1167302971__private_featureState & 0x10) != 0 )
  {
    return Feature_1167302971__private_featureState & 1;
  }
  else
  {
    return Feature_1167302971__private_IsEnabledFallback((unsigned int)Feature_1167302971__private_featureState, 3);
  }
}
