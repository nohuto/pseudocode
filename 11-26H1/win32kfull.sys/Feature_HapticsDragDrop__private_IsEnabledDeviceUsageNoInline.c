/*
 * XREFs of Feature_HapticsDragDrop__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserGetLatestInputMessageData
 * Callees:
 *     Feature_HapticsDragDrop__private_IsEnabledFallback
 */

__int64 Feature_HapticsDragDrop__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_HapticsDragDrop__private_featureState & 0x10) != 0 )
  {
    return Feature_HapticsDragDrop__private_featureState & 1;
  }
  else
  {
    return Feature_HapticsDragDrop__private_IsEnabledFallback(
             (unsigned int)Feature_HapticsDragDrop__private_featureState,
             3);
  }
}
