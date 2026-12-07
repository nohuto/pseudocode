/*
 * XREFs of Feature_123181368__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsPrepareForDelete
 * Callees:
 *     Feature_123181368__private_IsEnabledFallback
 */

__int64 Feature_123181368__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_123181368__private_featureState & 0x10) != 0 )
  {
    return Feature_123181368__private_featureState & 1;
  }
  else
  {
    return Feature_123181368__private_IsEnabledFallback((unsigned int)Feature_123181368__private_featureState, 3);
  }
}
