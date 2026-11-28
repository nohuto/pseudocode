/*
 * XREFs of Template_z @ 0x1C011C480
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C00311D4 (TcpCreateAndConnectTcb.c)
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppCreateNeighbor @ 0x1C005D5E0 (IppCreateNeighbor.c)
 *     IppAllocatePathUnderLock @ 0x1C00707D0 (IppAllocatePathUnderLock.c)
 *     TcpStartPartitionModule @ 0x1C008D4C0 (TcpStartPartitionModule.c)
 *     TcpStartRcvWndModule @ 0x1C008DFC0 (TcpStartRcvWndModule.c)
 *     TcpStartDeliveryModule @ 0x1C008E0D0 (TcpStartDeliveryModule.c)
 *     TcpStartSynTcbModule @ 0x1C008E170 (TcpStartSynTcbModule.c)
 *     TcpStartReassemblyModule @ 0x1C008E1D0 (TcpStartReassemblyModule.c)
 *     TcpStartFineRttModule @ 0x1C008F240 (TcpStartFineRttModule.c)
 *     TcpStartTimeWaitTcbModule @ 0x1C008F280 (TcpStartTimeWaitTcbModule.c)
 *     TcpStartInputModule @ 0x1C008F2C0 (TcpStartInputModule.c)
 *     TcpStartSackModule @ 0x1C008F300 (TcpStartSackModule.c)
 *     UdpStartSendModule @ 0x1C008F340 (UdpStartSendModule.c)
 *     RawStartReceiveModule @ 0x1C008F3B0 (RawStartReceiveModule.c)
 *     TcpStartSendModule @ 0x1C008F3F0 (TcpStartSendModule.c)
 *     TcpStartBandwidthModule @ 0x1C008F4B0 (TcpStartBandwidthModule.c)
 *     TcpStartTcbModule @ 0x1C008F570 (TcpStartTcbModule.c)
 *     RawStartSendModule @ 0x1C008F810 (RawStartSendModule.c)
 *     TcpStartOlmModule @ 0x1C008FC40 (TcpStartOlmModule.c)
 *     TcpStartListenerModule @ 0x1C0091960 (TcpStartListenerModule.c)
 *     UdpStartEndpointModule @ 0x1C0091A70 (UdpStartEndpointModule.c)
 *     TcpStartEndpointModule @ 0x1C0091BF0 (TcpStartEndpointModule.c)
 *     TcpStartOffloadModule @ 0x1C00920B0 (TcpStartOffloadModule.c)
 *     TcpStartTimerModule @ 0x1C0099550 (TcpStartTimerModule.c)
 *     TcpMppInitialize @ 0x1C00A425C (TcpMppInitialize.c)
 *     TcpStartCtcpModule @ 0x1C00A70D0 (TcpStartCtcpModule.c)
 *     TcpStartDelayModule @ 0x1C00A72F0 (TcpStartDelayModule.c)
 *     Ipv4pReceiveFragment @ 0x1C00A7BE0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00A91D0 (Ipv4pReassembleDatagram.c)
 *     TcpStopPartitionModule @ 0x1C0127020 (TcpStopPartitionModule.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015B854 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateProxyNeighbor @ 0x1C0165700 (IppCreateProxyNeighbor.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01688B4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateMfe @ 0x1C0168D9C (IppCreateMfe.c)
 *     IppAddPrefixPolicy @ 0x1C016F010 (IppAddPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C016F358 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     Ipv6pReassembleDatagram @ 0x1C017CB50 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C017D178 (Ipv6pReceiveFragment.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C018F070 (FltAllocateAndCopyDlAddressForNblHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_z(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // ecx
  const wchar_t *v6; // rax
  const wchar_t *UserData; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  v6 = L"NULL";
  if ( a4 )
    v6 = a4;
  UserData = v6;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
