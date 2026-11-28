/*
 * XREFs of Feature_352998712__private_IsEnabledDeviceUsageNoInline @ 0x140163F94
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1401247F8 (TcpTcbProcessNotificationChannelTeardown.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     Feature_352998712__private_IsEnabledFallback @ 0x140163FD0 (Feature_352998712__private_IsEnabledFallback.c)
 */

__int64 Feature_352998712__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_352998712__private_featureState & 0x10) != 0 )
    return Feature_352998712__private_featureState & 1;
  else
    return Feature_352998712__private_IsEnabledFallback((unsigned int)Feature_352998712__private_featureState, 3LL);
}
