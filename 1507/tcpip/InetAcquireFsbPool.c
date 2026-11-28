/*
 * XREFs of InetAcquireFsbPool @ 0x1C008F888
 * Callers:
 *     TcpStartRcvWndModule @ 0x1C008DFC0 (TcpStartRcvWndModule.c)
 *     TcpStartDeliveryModule @ 0x1C008E0D0 (TcpStartDeliveryModule.c)
 *     TcpStartFineRttModule @ 0x1C008F240 (TcpStartFineRttModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C008F280 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C008F2C0 (TcpStartInputModule.c)
 *     TcpStartSackModule @ 0x1C008F300 (TcpStartSackModule.c)
 *     UdpStartSendModule @ 0x1C008F340 (UdpStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C008F3B0 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C008F3F0 (TcpStartSendModule.c)
 *     UdpStartReceiveModule @ 0x1C008F470 (UdpStartReceiveModule.c)
 *     TcpStartBandwidthModule @ 0x1C008F4B0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C008F570 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C008F810 (RawStartSendModule.c)
 *     TcpStartOlmModule @ 0x1C008FC40 (TcpStartOlmModule.c)
 *     RawStartEndpointModule @ 0x1C0091710 (RawStartEndpointModule.c)
 *     TcpStartListenerModule @ 0x1C0091960 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C0091A70 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C0091BF0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00920B0 (TcpStartOffloadModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetAcquireFsbPool(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned __int8 *i; // r9

  v2 = 0;
  for ( i = (unsigned __int8 *)&InetFsbPool; (unsigned __int16)a1 >= *i; i += 16 )
  {
    if ( ++v2 >= 3 )
      return FsbCreatePool(a1, 0LL, a2, 0LL);
  }
  return *((_QWORD *)&InetFsbPool + 2 * v2 + 1);
}
