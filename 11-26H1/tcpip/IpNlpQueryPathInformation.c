/*
 * XREFs of IpNlpQueryPathInformation @ 0x14003AC10
 * Callers:
 *     TcpInitializeRttEstimateTcb @ 0x14003AA70 (TcpInitializeRttEstimateTcb.c)
 *     InetQueryPathInfoAf @ 0x14003ABA0 (InetQueryPathInfoAf.c)
 *     TcpComputeMssOption @ 0x14003BE20 (TcpComputeMssOption.c)
 *     TcpOptionsForSynSend @ 0x14003BFE0 (TcpOptionsForSynSend.c)
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     UdpSendMessages @ 0x140056760 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x140085514 (RawSendMessagesOnPathCreation.c)
 *     TcpTryToEnterBHMode @ 0x1400E22FC (TcpTryToEnterBHMode.c)
 *     ExitBHMode @ 0x1400E3B10 (ExitBHMode.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFillPathInformation @ 0x14003B050 (IppFillPathInformation.c)
 *     IppGetNextHopFromPath @ 0x14003B310 (IppGetNextHopFromPath.c)
 *     IppValidatePathUnderLock @ 0x14003BBBC (IppValidatePathUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpNlpQueryPathInformation(__int64 a1)
{
  _DWORD *v1; // r14
  __int64 v2; // rbx
  __int64 v4; // rsi
  volatile signed __int64 *v5; // rcx
  int v6; // ebp
  __int64 NextHopFromPath; // rax
  __int64 v8; // rsi
  __int64 result; // rax
  int i; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD **)a1;
  v2 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = **(_QWORD **)(*(_QWORD *)v1 + 8LL);
  if ( *(_DWORD *)(v4 + 20) != v1[6] )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v4 + 840); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v4 + 896) )
        ;
    }
    IppValidatePathUnderLock(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(volatile signed __int64 **)(v2 + 112);
  v6 = v1[7];
  if ( v5 )
  {
    if ( *(_DWORD *)v5 == 1634496585 )
    {
      IppDereferenceLocalAddress(v5);
    }
    else if ( *(_DWORD *)v5 == 1701736521 )
    {
      IppDereferenceNeighbor(v5);
    }
  }
  NextHopFromPath = IppGetNextHopFromPath(v1);
  v8 = NextHopFromPath;
  if ( NextHopFromPath && *(_DWORD *)NextHopFromPath == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(NextHopFromPath + 16) + 96LL) == 1 )
    {
      (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 40LL) + 288LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor((volatile signed __int64 *)NextHopFromPath);
      v8 = 0LL;
    }
  }
  *(_QWORD *)(v2 + 112) = v8;
  IppFillPathInformation(
    v1,
    *(_QWORD *)(a1 + 8),
    v2,
    a1 + 24,
    LockHandle.LockQueue.Next,
    LockHandle.LockQueue.Lock,
    *(_QWORD *)&LockHandle.OldIrql);
  result = 0LL;
  *(_DWORD *)(v2 + 124) = v6;
  return result;
}
