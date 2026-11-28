/*
 * XREFs of IppResolveNeighbor @ 0x1C00602E0
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     WfpIndicateSendControl @ 0x1C00021D4 (WfpIndicateSendControl.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C000BC60 (TlShimOptionalReauthorizeConnection.c)
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002BC1C (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 *     IpNlpFastSendDatagram @ 0x1C005F2C0 (IpNlpFastSendDatagram.c)
 *     IppDetectGatewayReachability @ 0x1C007F39C (IppDetectGatewayReachability.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C00865C8 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0139EC8 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C013B200 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C013FE18 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IpIpsProviderResolveNeighbor @ 0x1C0166890 (IpIpsProviderResolveNeighbor.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C0167754 (IppIpsPrepareNblForBatchSend.c)
 *     IppGroupFragments @ 0x1C016A814 (IppGroupFragments.c)
 *     IpFlcQueryNeighborReachability @ 0x1C016D3F0 (IpFlcQueryNeighborReachability.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppUpdateNeighborReachability @ 0x1C005E9C8 (IppUpdateNeighborReachability.c)
 *     IppUpdateNeighborState @ 0x1C0060740 (IppUpdateNeighborState.c)
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 *     IppPendPacket @ 0x1C009E4AC (IppPendPacket.c)
 *     IppStartNeighborTimer @ 0x1C00A37F8 (IppStartNeighborTimer.c)
 *     IppFlushDropQueue @ 0x1C00AEB04 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00AEB88 (IppDropWaitQueue.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 *     IppNotifyNeighborResolution @ 0x1C015ED98 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C015F3E8 (IppTraceNeighborState.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  int v11; // ecx
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // rdx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // r14
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rax
  int v24; // ecx
  KIRQL v25; // al
  __int64 *v26; // rcx
  KIRQL v27; // di
  __int64 **v28; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int64 v30; // [rsp+80h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = 0LL;
  v30 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
  v11 = *(_DWORD *)(a1 + 64) - 5;
  if ( !v11 )
  {
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 32) > *(_DWORD *)(v3 + 436) )
      goto LABEL_3;
LABEL_34:
    *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( a3 )
    {
      RtlAcquireWriteLock(v3 + 288, &LockHandle);
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  if ( v11 == 1 )
    goto LABEL_34;
LABEL_3:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 288), &LockHandle);
  while ( *(_DWORD *)(v3 + 296) )
    ;
  if ( a3 )
    *(_BYTE *)(a1 + 69) |= 0x10u;
  v12 = *(unsigned __int8 *)(a1 + 69);
  if ( (v12 & 8) == 0 )
  {
    if ( *(int *)(a1 + 64) > 1 )
      goto LABEL_10;
    goto LABEL_51;
  }
  v13 = *(_DWORD *)(a1 + 64);
  v14 = (unsigned int)(v10 - *(_DWORD *)(a1 + 32));
  if ( v13 < 4 && v13 >= 2 )
  {
LABEL_10:
    if ( a3 )
      IppNotifyNeighborResolution(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    return 1;
  }
  if ( v13 )
  {
    v16 = v13 - 1;
    if ( v16 )
    {
      v17 = (unsigned int)(v16 - 3);
      if ( (_DWORD)v17 && ((_DWORD)v17 != 1 || (unsigned int)v14 <= *(_DWORD *)(v3 + 436)) )
        goto LABEL_10;
LABEL_17:
      if ( !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v17, v14, v12)
        || (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x1000) == 0
        || (*(_BYTE *)(v3 + 396) & 8) == 0 )
      {
        if ( (dword_1C01C6D34 & 0x20000000) != 0 )
          IppTraceNeighborState(a1, 2LL, 9LL);
        v18 = v10 + 10;
        *(_DWORD *)(a1 + 64) = 2;
        *(_BYTE *)(a1 + 71) = 3;
        v19 = *(_QWORD *)(v3 + 320);
        if ( (_DWORD)v10 == -10 )
          v18 = 1;
        v20 = v18;
        if ( !v18 )
          v20 = 1;
        v21 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v20;
        if ( !v21 || v20 - v21 < 0 )
        {
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v19) )
            RtlResumeTimerWheel(v19, (unsigned int)v10);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v19, a1 + 72) && v18 )
            IppTimerUpdateNextExpirationTick(v10, v18);
        }
      }
      goto LABEL_10;
    }
    goto LABEL_39;
  }
  v24 = *(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL);
  if ( (((v24 & 0x200) == 0) & (unsigned __int8)~((unsigned __int8)v12 >> 5)) == 0
    && (*(char *)(v3 + 392) >= 0 || (v24 & 0x800) == 0) )
  {
    IppUpdateNeighborState(a1, 4LL, 9LL);
    goto LABEL_17;
  }
  if ( (v24 & 0x10) != 0 )
  {
    IppUpdateNeighborState(a1, 1LL, 9LL);
    *(_BYTE *)(a1 + 71) = 3;
    IppStartNeighborTimer(v3 + 304, a1, (unsigned int)v10, *(unsigned int *)(v3 + 440));
LABEL_39:
    v22 = *(_DWORD *)(a1 + 92) - v10;
    if ( v22 > 0x7FFFFFFF )
      v22 = 0;
    if ( v22 > *(_DWORD *)(v3 + 440) )
    {
      TtStopTimer(*(_QWORD *)(v3 + 320));
      *(_BYTE *)(a1 + 71) = 3;
      IppStartNeighborTimer(v3 + 304, a1, (unsigned int)v10, *(unsigned int *)(v3 + 440));
    }
    if ( a2
      && ((*(_BYTE *)(a2 + 178) & 4) == 0
       || *(char *)(v3 + 392) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x800) == 0) )
    {
      v8 = *(_QWORD *)(a1 + 96);
      if ( v8
        && (v14 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
            (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 8) + 8LL) + 92LL) & 0x40) != 0)
        && (*(_DWORD *)(v14 + 92) & 0x40) == 0 )
      {
        v8 = a2;
      }
      else
      {
        v23 = IppPendPacket(a2, v14);
        *(_QWORD *)(a1 + 96) = v23;
        if ( v23 )
        {
          *(_BYTE *)(a1 + 70) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0LL);
          *(_BYTE *)(a1 + 70) = 0;
        }
      }
      a2 = 0LL;
    }
    if ( *(_BYTE *)(a1 + 71) == 3 )
    {
      v25 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v26 = (__int64 *)(a1 + 184);
      v27 = v25;
      if ( (__int64 *)*v26 == v26 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
        v28 = (__int64 **)qword_1C01C3118;
        *v26 = (__int64)&IppNSWorkerQueue;
        *(_QWORD *)(a1 + 192) = v28;
        if ( *v28 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v28 = v26;
        qword_1C01C3118 = a1 + 184;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v27);
    }
    goto LABEL_51;
  }
  *(_DWORD *)(a1 + 32) = v10;
  IppUpdateNeighborReachability(a1, 0, 0);
LABEL_51:
  if ( a2
    && ((*(_BYTE *)(a2 + 178) & 4) == 0
     || *(char *)(v3 + 392) >= 0
     || (*(_DWORD *)(*(_QWORD *)(v3 + 40) + 40LL) & 0x800) == 0) )
  {
    IppDropWaitQueue(v3, a2, (unsigned int)v10);
    v7 = *(_QWORD *)(v3 + 312);
    a2 = 0LL;
    *(_QWORD *)(v3 + 312) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v8 )
  {
    IppDiscardSendPackets(v30, v8, 260, 0, 0, 0);
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 140LL) = 0;
    IppCompleteAndFreePacketList(v8, 0LL);
  }
  if ( v7 )
    IppFlushDropQueue(v30, v7, 0LL);
  return a2 != 0;
}
