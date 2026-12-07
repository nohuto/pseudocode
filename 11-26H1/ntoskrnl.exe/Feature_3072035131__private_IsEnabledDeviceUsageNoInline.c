/*
 * XREFs of Feature_3072035131__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FsRtlPrivateCheckWaitingLocks
 * Callees:
 *     Feature_3072035131__private_IsEnabledFallback
 */

__int64 Feature_3072035131__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3072035131__private_featureState & 0x10) != 0 )
  {
    return Feature_3072035131__private_featureState & 1;
  }
  else
  {
    return Feature_3072035131__private_IsEnabledFallback((unsigned int)Feature_3072035131__private_featureState, 3);
  }
}
