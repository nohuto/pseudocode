/*
 * XREFs of Feature_496401721__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FsRtlInitializeOplockPerf
 *     FsRtlpOplockTryPrepForAckTimeout
 * Callees:
 *     Feature_496401721__private_IsEnabledFallback
 */

__int64 Feature_496401721__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_496401721__private_featureState & 0x10) != 0 )
  {
    return Feature_496401721__private_featureState & 1;
  }
  else
  {
    return Feature_496401721__private_IsEnabledFallback((unsigned int)Feature_496401721__private_featureState, 3);
  }
}
