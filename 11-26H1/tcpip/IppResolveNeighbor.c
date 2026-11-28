/*
 * XREFs of IppResolveNeighbor @ 0x14004CA70
 * Callers:
 *     IppInspectStartNeighborDiscovery @ 0x14004CA44 (IppInspectStartNeighborDiscovery.c)
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x14006F880 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppDetectGatewayReachability @ 0x140098E1C (IppDetectGatewayReachability.c)
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     IpIpsProviderResolveNeighbor @ 0x140193000 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     IppFlushDropQueue @ 0x14001B4DC (IppFlushDropQueue.c)
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppStartNeighborTimer @ 0x14001E2A8 (IppStartNeighborTimer.c)
 *     IppUpdateNeighborReachability @ 0x1400224B8 (IppUpdateNeighborReachability.c)
 *     IppFlushWaitQueue @ 0x14004CF88 (IppFlushWaitQueue.c)
 *     IppDropWaitQueue @ 0x14004D980 (IppDropWaitQueue.c)
 *     IppUpdateNeighborState @ 0x14004DC84 (IppUpdateNeighborState.c)
 *     IppPendPacket @ 0x1400698E0 (IppPendPacket.c)
 *     IppCompleteAndFreePacketList @ 0x14006B290 (IppCompleteAndFreePacketList.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppIsInterfaceAoacDormant @ 0x14011DC04 (IppIsInterfaceAoacDormant.c)
 *     IppNotifyNeighborResolution @ 0x1401353A4 (IppNotifyNeighborResolution.c)
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  __int64 v7; // r12
  unsigned __int64 v8; // r8
  int v9; // ecx
  bool result; // al
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // r14
  unsigned __int64 v14; // rbp
  char v15; // dl
  int v16; // ecx
  unsigned int v17; // eax
  _BYTE *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 **v21; // rdi
  int v22; // r8d
  _QWORD *v23; // rsi
  KIRQL v24; // r15
  _QWORD *v25; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+70h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v9 = *(_DWORD *)(a1 + 28) - 5;
  if ( v9 )
  {
    if ( v9 == 1 )
      goto LABEL_3;
  }
  else if ( (unsigned int)(v8 - *(_DWORD *)(a1 + 36)) <= *(_DWORD *)(v3 + 436) )
  {
LABEL_3:
    *(_DWORD *)(a1 + 104) = v8;
    if ( a3 )
    {
      RtlAcquireWriteLock(v3 + 296, &LockHandle);
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  v13 = 0LL;
  v27 = 0LL;
  v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 296), &LockHandle);
  while ( *(_DWORD *)(v3 + 304) )
    ;
  if ( a3 )
    *(_BYTE *)(a1 + 81) |= 0x10u;
  v15 = *(_BYTE *)(a1 + 81);
  v16 = *(_DWORD *)(a1 + 28);
  if ( (v15 & 8) != 0 )
  {
    if ( v16 )
    {
      v11 = v16 - 1;
      if ( v11 )
      {
        v12 = v11 - 3;
        if ( v12 && (v12 != 1 || (unsigned int)(v14 - *(_DWORD *)(a1 + 36)) <= *(_DWORD *)(v3 + 436)) )
          goto LABEL_10;
LABEL_43:
        if ( !(unsigned __int8)IppIsInterfaceAoacDormant(v3) )
        {
          IppUpdateNeighborState(a1, 2LL, 9LL);
          *(_BYTE *)(a1 + 83) = 3;
          IppStartNeighborTimer(v3 + 312, a1, v14);
        }
        goto LABEL_10;
      }
    }
    else
    {
      v22 = *(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL);
      if ( ((v15 & 0x20) != 0 || (v22 & 0x200) != 0) && (*(char *)(v3 + 392) >= 0 || (v22 & 0x800) == 0) )
      {
        IppUpdateNeighborState(a1, 4LL, 9LL);
        goto LABEL_43;
      }
      if ( (v22 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 36) = v14;
        IppUpdateNeighborReachability(a1, 0, 0);
        goto LABEL_34;
      }
      IppUpdateNeighborState(a1, 1LL, 9LL);
      *(_BYTE *)(a1 + 83) = 3;
      IppStartNeighborTimer(v3 + 312, a1, v14);
    }
    v17 = 0;
    if ( (unsigned int)(*(_DWORD *)(a1 + 132) - v14) <= 0x7FFFFFFF )
      v17 = *(_DWORD *)(a1 + 132) - v14;
    if ( v17 > *(_DWORD *)(v3 + 440) )
    {
      TtStopTimer(*(_QWORD *)(v3 + 336), (__int64 *)(a1 + 112));
      *(_BYTE *)(a1 + 83) = 3;
      IppStartNeighborTimer(v3 + 312, a1, v14);
    }
    v18 = (_BYTE *)(a1 + 83);
    if ( a2
      && ((*(_BYTE *)(a2 + 186) & 4) == 0
       || *(char *)(v3 + 392) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x800) == 0) )
    {
      v19 = *(_QWORD *)(a1 + 88);
      v27 = v19;
      if ( v19
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 8LL) + 92LL) & 8) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 8) == 0 )
      {
        v27 = a2;
      }
      else
      {
        v20 = IppPendPacket(a2);
        *(_QWORD *)(a1 + 88) = v20;
        if ( v20 )
        {
          *(_BYTE *)(a1 + 82) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList(a2, 0LL);
          *(_BYTE *)(a1 + 82) = 0;
        }
      }
      a2 = 0LL;
      v18 = (_BYTE *)(a1 + 83);
    }
    if ( *v18 == 3 )
    {
      v23 = (_QWORD *)(a1 + 152);
      v24 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      if ( (_QWORD *)*v23 == v23 )
      {
        IppReferenceNeighborEx(a1, 1);
        v25 = (_QWORD *)qword_140232ED8;
        if ( *(__int64 **)qword_140232ED8 != &IppNSWorkerQueue )
          __fastfail(3u);
        *v23 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 160) = v25;
        *v25 = v23;
        qword_140232ED8 = a1 + 152;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v24);
    }
    v13 = v27;
    goto LABEL_34;
  }
  if ( v16 <= 1 )
  {
LABEL_34:
    v21 = 0LL;
    if ( a2
      && ((*(_BYTE *)(a2 + 186) & 4) == 0
       || *(char *)(v3 + 392) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x800) == 0) )
    {
      IppDropWaitQueue(v3, a2, (unsigned int)v14);
      v21 = *(__int64 ***)(v3 + 328);
      a2 = 0LL;
      *(_QWORD *)(v3 + 328) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v13 )
      IppFlushWaitQueue(v7, v13);
    if ( v21 )
      IppFlushDropQueue(v7, v21, 0);
    return a2 != 0;
  }
LABEL_10:
  if ( a3 )
    IppNotifyNeighborResolution(a1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = 1;
  *(_DWORD *)(a1 + 104) = v14;
  return result;
}
