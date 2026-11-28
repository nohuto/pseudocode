/*
 * XREFs of InetDereferenceNextHopAf @ 0x140039800
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpComputeMssOption @ 0x14003BE20 (TcpComputeMssOption.c)
 *     TcpOptionsForSynSend @ 0x14003BFE0 (TcpOptionsForSynSend.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     UdpGetSockOptEndpoint @ 0x14009FC14 (UdpGetSockOptEndpoint.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpLimitedTransmitTcbSend @ 0x1400B3AB4 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpGetSockOptTcb @ 0x1400C4C2C (TcpGetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1400E22FC (TcpTryToEnterBHMode.c)
 *     RawGetSockOptEndpoint @ 0x1400E37D0 (RawGetSockOptEndpoint.c)
 *     ExitBHMode @ 0x1400E3B10 (ExitBHMode.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x140163E00 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x140038D50 (IppDereferenceSubInterface.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
      IppDereferenceLocalAddress(a2);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      v4 = _InterlockedExchangeAdd64(a2 + 12, 0xFFFFFFFFFFFFFFFEuLL) - 2;
      if ( v4 < 0 )
        __fastfail(0xEu);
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
          IppDereferenceSubInterface(v5);
      }
    }
  }
  else
  {
    v3((PVOID)a2);
  }
}
