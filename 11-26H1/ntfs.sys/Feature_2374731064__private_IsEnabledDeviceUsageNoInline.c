/*
 * XREFs of Feature_2374731064__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     LfsValidateLogPageChecksum
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     Feature_2374731064__private_IsEnabledFallback
 */

__int64 Feature_2374731064__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2374731064__private_featureState & 0x10) != 0 )
  {
    return Feature_2374731064__private_featureState & 1;
  }
  else
  {
    return Feature_2374731064__private_IsEnabledFallback((unsigned int)Feature_2374731064__private_featureState, 3);
  }
}
