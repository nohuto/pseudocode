/*
 * XREFs of Feature_352998712__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpTcbProcessNotificationChannelTeardown
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     Feature_352998712__private_IsEnabledFallback
 */

__int64 Feature_352998712__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_352998712__private_featureState & 0x10) != 0 )
  {
    return Feature_352998712__private_featureState & 1;
  }
  else
  {
    return Feature_352998712__private_IsEnabledFallback((unsigned int)Feature_352998712__private_featureState, 3);
  }
}
