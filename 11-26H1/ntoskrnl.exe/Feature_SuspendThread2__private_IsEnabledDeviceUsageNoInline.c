/*
 * XREFs of Feature_SuspendThread2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtChangeThreadState
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledFallback
 */

__int64 Feature_SuspendThread2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SuspendThread2__private_featureState & 0x10) != 0 )
  {
    return Feature_SuspendThread2__private_featureState & 1;
  }
  else
  {
    return Feature_SuspendThread2__private_IsEnabledFallback(
             (unsigned int)Feature_SuspendThread2__private_featureState,
             3);
  }
}
