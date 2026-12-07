/*
 * XREFs of IppResolveNeighbor
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IpIpsProviderResolveNeighbor
 *     IpNlpFastSendDatagram
 *     IppDetectGatewayReachability
 *     IppFragmentPackets
 *     IppGroupFragments
 *     IppInspectStartNeighborDiscovery
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppSendDatagramsCommon
 * Callees:
 *     IppCompleteAndFreePacketList
 *     IppDropWaitQueue
 *     IppFlushDropQueue
 *     IppFlushWaitQueue
 *     IppIsInterfaceAoacDormant
 *     IppNotifyNeighborResolution
 *     IppPendPacket
 *     IppReferenceNeighborEx
 *     IppStartNeighborTimer
 *     IppUpdateNeighborReachability
 *     IppUpdateNeighborState
 *     RtlAcquireWriteLock
 *     TtStopTimer
 */

bool __fastcall IppResolveNeighbor(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v4; // rbx
  __int64 v9; // r12
  unsigned __int64 v10; // r8
  int v11; // ecx
  bool result; // al
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r14
  unsigned __int64 v16; // rbp
  char v17; // dl
  int v18; // ecx
  unsigned int v19; // eax
  _BYTE *v20; // rcx
  __int64 v21; // rax
  _OWORD *v22; // rax
  _QWORD *v23; // rdi
  int v24; // r8d
  int v25; // r9d
  _QWORD *v26; // rsi
  KIRQL v27; // r15
  _QWORD *v28; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v30; // [rsp+70h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  v11 = *(_DWORD *)(a1 + 28) - 5;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      goto LABEL_3;
    }
  }
  else if ( (unsigned int)(v10 - *(_DWORD *)(a1 + 36)) <= *(_DWORD *)(v4 + 436) )
  {
LABEL_3:
    *(_DWORD *)(a1 + 104) = v10;
    if ( a3 )
    {
      RtlAcquireWriteLock(v4 + 296, &LockHandle);
      IppNotifyNeighborResolution(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return 1;
  }
  v15 = 0LL;
  v30 = 0LL;
  v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 296), &LockHandle);
  while ( *(_DWORD *)(v4 + 304) )
  {
    ;
  }
  if ( a3 )
  {
    *(_BYTE *)(a1 + 81) |= 0x10u;
  }
  v17 = *(_BYTE *)(a1 + 81);
  v18 = *(_DWORD *)(a1 + 28);
  if ( (v17 & 8) != 0 )
  {
    if ( v18 )
    {
      v13 = v18 - 1;
      if ( v13 )
      {
        v14 = v13 - 3;
        if ( v14 && (v14 != 1 || (unsigned int)(v16 - *(_DWORD *)(a1 + 36)) <= *(_DWORD *)(v4 + 436)) )
        {
          goto LABEL_10;
        }
LABEL_43:
        if ( !IppIsInterfaceAoacDormant(v4) )
        {
          IppUpdateNeighborState(a1, 2, 9);
          *(_BYTE *)(a1 + 83) = 3;
          v25 = 1;
          if ( !a4 )
          {
            v25 = 10;
          }
          IppStartNeighborTimer(v4 + 312, a1, v16, v25);
        }
        goto LABEL_10;
      }
    }
    else
    {
      v24 = *(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL);
      if ( ((v17 & 0x20) != 0 || (v24 & 0x200) != 0) && (*(char *)(v4 + 392) >= 0 || (v24 & 0x800) == 0) )
      {
        IppUpdateNeighborState(a1, 4, 9);
        goto LABEL_43;
      }
      if ( (v24 & 0x10) == 0 )
      {
        *(_DWORD *)(a1 + 36) = v16;
        IppUpdateNeighborReachability(a1, 0LL, 0LL);
        goto LABEL_34;
      }
      IppUpdateNeighborState(a1, 1, 9);
      *(_BYTE *)(a1 + 83) = 3;
      IppStartNeighborTimer(v4 + 312, a1, v16, *(_DWORD *)(v4 + 440));
    }
    v19 = 0;
    if ( (unsigned int)(*(_DWORD *)(a1 + 132) - v16) <= 0x7FFFFFFF )
    {
      v19 = *(_DWORD *)(a1 + 132) - v16;
    }
    if ( v19 > *(_DWORD *)(v4 + 440) )
    {
      TtStopTimer(*(_QWORD *)(v4 + 336), a1 + 112);
      *(_BYTE *)(a1 + 83) = 3;
      IppStartNeighborTimer(v4 + 312, a1, v16, *(_DWORD *)(v4 + 440));
    }
    v20 = (_BYTE *)(a1 + 83);
    if ( a2
      && ((*(_BYTE *)(a2 + 186) & 4) == 0
       || *(char *)(v4 + 392) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x800) == 0) )
    {
      v21 = *(_QWORD *)(a1 + 88);
      v30 = v21;
      if ( v21
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL) + 92LL) & 8) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 8) == 0 )
      {
        v30 = a2;
      }
      else
      {
        v22 = IppPendPacket(a2);
        *(_QWORD *)(a1 + 88) = v22;
        if ( v22 )
        {
          *(_BYTE *)(a1 + 82) = 3;
        }
        else
        {
          IppCompleteAndFreePacketList((_QWORD *)a2, 0);
          *(_BYTE *)(a1 + 82) = 0;
        }
      }
      a2 = 0LL;
      v20 = (_BYTE *)(a1 + 83);
    }
    if ( *v20 == 3 )
    {
      v26 = (_QWORD *)(a1 + 152);
      v27 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      if ( (_QWORD *)*v26 == v26 )
      {
        IppReferenceNeighborEx(a1, 1);
        v28 = (_QWORD *)qword_140232ED8;
        if ( *(__int64 **)qword_140232ED8 != &IppNSWorkerQueue )
        {
          __fastfail(3u);
        }
        *v26 = &IppNSWorkerQueue;
        *(_QWORD *)(a1 + 160) = v28;
        *v28 = v26;
        qword_140232ED8 = a1 + 152;
      }
      if ( !IppNSWorkItemScheduled )
      {
        IoQueueWorkItem(IppNSWorkItem, IppNeighborSolicitationWorker, DelayedWorkQueue, 0LL);
        IppNSWorkItemScheduled = 1;
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v27);
    }
    v15 = v30;
    goto LABEL_34;
  }
  if ( v18 <= 1 )
  {
LABEL_34:
    v23 = 0LL;
    if ( a2
      && ((*(_BYTE *)(a2 + 186) & 4) == 0
       || *(char *)(v4 + 392) >= 0
       || (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x800) == 0) )
    {
      IppDropWaitQueue(v4, a2, v16);
      v23 = *(_QWORD **)(v4 + 328);
      a2 = 0LL;
      *(_QWORD *)(v4 + 328) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v15 )
    {
      IppFlushWaitQueue(v9, v15);
    }
    if ( v23 )
    {
      IppFlushDropQueue(v9, v23, 0);
    }
    return a2 != 0;
  }
LABEL_10:
  if ( a3 )
  {
    IppNotifyNeighborResolution(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  result = 1;
  *(_DWORD *)(a1 + 104) = v16;
  return result;
}
