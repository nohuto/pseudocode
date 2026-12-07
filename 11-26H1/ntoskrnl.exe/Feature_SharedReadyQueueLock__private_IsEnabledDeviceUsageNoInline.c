/*
 * XREFs of Feature_SharedReadyQueueLock__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     Feature_SharedReadyQueueLock__private_IsEnabledFallback
 */

__int64 Feature_SharedReadyQueueLock__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SharedReadyQueueLock__private_featureState & 0x10) != 0 )
  {
    return Feature_SharedReadyQueueLock__private_featureState & 1;
  }
  else
  {
    return Feature_SharedReadyQueueLock__private_IsEnabledFallback(
             (unsigned int)Feature_SharedReadyQueueLock__private_featureState,
             3);
  }
}
