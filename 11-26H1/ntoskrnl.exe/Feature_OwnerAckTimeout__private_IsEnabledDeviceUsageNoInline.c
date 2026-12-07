/*
 * XREFs of Feature_OwnerAckTimeout__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FsRtlInitializeOplockPerf
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlpOplockTryStartBreakAckTimeout
 * Callees:
 *     Feature_OwnerAckTimeout__private_IsEnabledFallback
 */

__int64 Feature_OwnerAckTimeout__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_OwnerAckTimeout__private_featureState & 0x10) != 0 )
  {
    return Feature_OwnerAckTimeout__private_featureState & 1;
  }
  else
  {
    return Feature_OwnerAckTimeout__private_IsEnabledFallback(
             (unsigned int)Feature_OwnerAckTimeout__private_featureState,
             3);
  }
}
