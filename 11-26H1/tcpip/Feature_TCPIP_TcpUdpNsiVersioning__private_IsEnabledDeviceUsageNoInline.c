/*
 * XREFs of Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline @ 0x14015EA20
 * Callers:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 *     TcpGetTimeWaitTcbConnectionObject @ 0x14013CEE0 (TcpGetTimeWaitTcbConnectionObject.c)
 *     UdpEnumerateAllEndpointObjects @ 0x140141140 (UdpEnumerateAllEndpointObjects.c)
 *     TcpGetSynTcbConnectionObject @ 0x140160678 (TcpGetSynTcbConnectionObject.c)
 *     TcpStartConfigModule @ 0x140161B20 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x140161C60 (TcpStopConfigModule.c)
 *     TcpCreateCompartment @ 0x140163520 (TcpCreateCompartment.c)
 *     UdpStartConfigModule @ 0x14016B540 (UdpStartConfigModule.c)
 *     UdpCreateCompartment @ 0x14016BCA0 (UdpCreateCompartment.c)
 * Callees:
 *     Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback @ 0x14015EA5C (Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_TcpUdpNsiVersioning__private_featureState & 1;
  else
    return Feature_TCPIP_TcpUdpNsiVersioning__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_TcpUdpNsiVersioning__private_featureState,
             3LL);
}
