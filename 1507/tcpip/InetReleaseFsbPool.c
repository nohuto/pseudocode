/*
 * XREFs of InetReleaseFsbPool @ 0x1C011888C
 * Callers:
 *     TcpStartDeliveryModule @ 0x1C008E0D0 (TcpStartDeliveryModule.c)
 *     TcpStartSendModule @ 0x1C008F3F0 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C008F4B0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C008F570 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C008F810 (RawStartSendModule.c)
 *     TcpStartOlmModule @ 0x1C008FC40 (TcpStartOlmModule.c)
 *     RawStartEndpointModule @ 0x1C0091710 (RawStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C0091960 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C0091A70 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C0091BF0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00920B0 (TcpStartOffloadModule.c)
 *     TcpStopSendModule @ 0x1C011B410 (TcpStopSendModule.c)
 *     TcpStopTcbModule @ 0x1C0120200 (TcpStopTcbModule.c)
 *     TcpStopDeliveryModule @ 0x1C0122370 (TcpStopDeliveryModule.c)
 *     TcpStopListenerModule @ 0x1C01228C0 (TcpStopListenerModule.c)
 *     TcpStopOlmModule @ 0x1C0125270 (TcpStopOlmModule.c)
 *     TcpStopFineRttModule @ 0x1C0127080 (TcpStopFineRttModule.c)
 *     TcpStopBandwidthModule @ 0x1C01270B0 (TcpStopBandwidthModule.c)
 *     TcpStopTimeWaitTcbModule @ 0x1C0128880 (TcpStopTimeWaitTcbModule.c)
 *     TcpStopEndpointModule @ 0x1C0128D90 (TcpStopEndpointModule.c)
 *     TcpStopRcvWndModule @ 0x1C012A810 (TcpStopRcvWndModule.c)
 *     TcpStopOffloadModule @ 0x1C012EF80 (TcpStopOffloadModule.c)
 *     TcpStopInputModule @ 0x1C0130B70 (TcpStopInputModule.c)
 *     TcpStopSackModule @ 0x1C0130D80 (TcpStopSackModule.c)
 *     UdpStopEndpointModule @ 0x1C01332E0 (UdpStopEndpointModule.c)
 *     UdpStopSendModule @ 0x1C0133AD0 (UdpStopSendModule.c)
 *     UdpStopReceiveModule @ 0x1C0133C40 (UdpStopReceiveModule.c)
 *     RawStopEndpointModule @ 0x1C0134590 (RawStopEndpointModule.c)
 *     RawStopSendModule @ 0x1C0134A00 (RawStopSendModule.c)
 *     RawStopReceiveModule @ 0x1C0134CE0 (RawStopReceiveModule.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetReleaseFsbPool(__int64 a1)
{
  int v1; // edx
  _QWORD *result; // rax

  v1 = 0;
  for ( result = &unk_1C01BFAB0; a1 != *result; result += 2 )
  {
    if ( (unsigned int)++v1 >= 3 )
      return (_QWORD *)FsbDestroyPool(a1);
  }
  return result;
}
