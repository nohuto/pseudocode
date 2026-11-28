/*
 * XREFs of Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline @ 0x1401595F4
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     IpGetAllGlobalParameters @ 0x140145140 (IpGetAllGlobalParameters.c)
 *     Ipv4pFragmentPacketHelper @ 0x140148A90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 * Callees:
 *     Feature_TCPIP_IpHealthQei__private_IsEnabledFallback @ 0x140159630 (Feature_TCPIP_IpHealthQei__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_IpHealthQei__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_IpHealthQei__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_IpHealthQei__private_featureState & 1;
  else
    return Feature_TCPIP_IpHealthQei__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_IpHealthQei__private_featureState,
             3LL);
}
