/*
 * XREFs of InetDereferenceNextHopAf
 * Callers:
 *     ExitBHMode
 *     RawGetSockOptEndpoint
 *     RawSendMessagesOnPathCreation
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpComputeMssOption
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpGetSockOptTcb
 *     TcpGetTcbConnectionObject
 *     TcpLimitedTransmitTcbSend
 *     TcpOptionsForSynSend
 *     TcpPtoTimeout
 *     TcpSetSockOptTcb
 *     TcpTcbKeepAliveSend
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTryToEnterBHMode
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpGetSockOptEndpoint
 *     UdpSetDestinationEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceLocalAddress
 *     IppDereferenceSubInterface
 */

void __fastcall InetDereferenceNextHopAf(__int64 a1, volatile signed __int64 *a2)
{
  __int64 (__fastcall *v3)(PVOID); // rax
  signed __int64 v4; // rdx
  void *v5; // rbx

  v3 = *(__int64 (__fastcall **)(PVOID))(*(_QWORD *)(a1 + 48) + 128LL);
  if ( v3 == IpNlpDereferenceNextHop )
  {
    if ( *(_DWORD *)a2 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)a2);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      v4 = _InterlockedExchangeAdd64(a2 + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
      if ( v4 < 0 )
      {
        __fastfail(0xEu);
      }
      if ( !(v4 >> 1) && (v4 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 1) + 316LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 344LL) + 88LL));
      }
      if ( !v4 )
      {
        v5 = (void *)*((_QWORD *)a2 + 2);
        ExFreePoolWithTag((PVOID)a2, 0);
        if ( v5 )
        {
          IppDereferenceSubInterface(v5);
        }
      }
    }
  }
  else
  {
    v3((PVOID)a2);
  }
}
