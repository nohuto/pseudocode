/*
 * XREFs of IppFreePacket @ 0x1C0011650
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 *     IppReceiveHeaderBatch @ 0x1C00111A0 (IppReceiveHeaderBatch.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0012910 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackIndicatePackets @ 0x1C00650E0 (IppLoopbackIndicatePackets.c)
 *     IppCompleteAndFreePacketList @ 0x1C00AEC14 (IppCompleteAndFreePacketList.c)
 *     IppFreePacketList @ 0x1C0161698 (IppFreePacketList.c)
 *     IppStrongCopyPacket @ 0x1C01619AC (IppStrongCopyPacket.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppUninitializeNeighbor @ 0x1C008B3F8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008B450 (IppDeleteNeighbor.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008CF2C (IppDeleteAdaptiveTableEntry.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupSubInterfaceWorkerRoutine @ 0x1C00A3500 (IppCleanupSubInterfaceWorkerRoutine.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 *     IppLeaveGroupAtFl @ 0x1C00A5B3C (IppLeaveGroupAtFl.c)
 *     IppCleanupPathPrimitive @ 0x1C015BA2C (IppCleanupPathPrimitive.c)
 *     IppFreeEspBuffer @ 0x1C016166C (IppFreeEspBuffer.c)
 */

__int64 __fastcall IppFreePacket(__int64 a1, __int64 a2)
{
  char v3; // cl
  int *v4; // rdi
  int v5; // eax
  __int64 *v6; // rcx
  char v7; // al
  char v8; // al
  __int64 v9; // r8
  struct _IO_WORKITEM **v10; // r14
  __int64 v11; // rcx
  struct _IO_WORKITEM *v12; // r15
  __int64 v13; // rbx
  KIRQL v14; // r13
  __int64 v15; // r8
  _QWORD *v16; // rdx
  PVOID *v17; // rbx
  struct _IO_WORKITEM *v18; // rcx
  struct _IO_WORKITEM **v19; // r9
  __int64 v20; // rbx
  __int64 v21; // r8
  _DWORD *v22; // r14
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // rdx
  char v28; // al
  __int64 v29; // rcx
  __int64 result; // rax
  signed __int64 v31; // rbp
  bool v32; // cc
  signed __int64 v33; // rbp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+48h] [rbp-40h] BYREF

  v3 = *(_BYTE *)(a1 + 176);
  if ( v3 >= 0 )
    goto LABEL_45;
  v4 = *(int **)(a1 + 208);
  v5 = *v4;
  if ( *v4 == 1701736521 && (v3 & 0x10) == 0 )
  {
    v6 = (__int64 *)*((_QWORD *)v4 + 1);
    a2 = *v6;
    if ( v4[1] != 2 )
    {
LABEL_20:
      if ( !_InterlockedDecrement(v4 + 1) )
        IppCleanupNeighbor(v4, a2);
      goto LABEL_45;
    }
    if ( *((_DWORD *)v6 + 77) > (unsigned int)IppNeighborCacheLimit
      && *((_DWORD *)v6 + 76) > (unsigned int)IppNeighborCacheLimit
      || *(_DWORD *)(a2 + 632) > (unsigned int)IppNeighborCacheTotalLimit
      && *(_DWORD *)(a2 + 612) > (unsigned int)IppNeighborCacheTotalLimit )
    {
      RtlAcquireWriteLock(v6 + 36, &LockHandle);
      v7 = *((_BYTE *)v4 + 69);
      if ( (v7 & 1) == 0 && (v7 & 8) != 0 && v4[1] == 2 )
      {
        IppUninitializeNeighbor(v4);
        IppDeleteNeighbor(v4, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
LABEL_16:
    if ( v4[1] == 2 )
    {
      v8 = *((_BYTE *)v4 + 69);
      if ( (v8 & 1) == 0 && (v8 & 8) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v4 + 1) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v4 + 1) + 328LL) + 56LL));
      }
    }
    goto LABEL_20;
  }
  if ( v5 != 1634496585 )
  {
    if ( v5 != 1701736521 )
      goto LABEL_45;
    goto LABEL_16;
  }
  if ( v4[6] == 3 )
  {
    v20 = *((_QWORD *)v4 + 1);
    _InterlockedIncrement((volatile signed __int32 *)(v20 + 144));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v20 + 376), &v35);
    while ( *(_DWORD *)(v20 + 384) )
      ;
    v21 = *((_QWORD *)v4 + 4);
    v22 = (_DWORD *)*((_QWORD *)v4 + 1);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v21
                                      + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      if ( *((int **)v4 + 9) != v4 + 18 )
      {
        IppDeleteAdaptiveTableEntry(v22 + 166);
        IppLeaveGroupAtFl(v4);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v22 + 120LL),
        **((_QWORD **)v4 + 2),
        v22[2]);
      IppCleanupLocalAddress(v4, v23, v24, v25);
    }
    KeReleaseInStackQueuedSpinLock(&v35);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v20 + 144)) )
    {
      v18 = *(struct _IO_WORKITEM **)(v20 + 136);
      v19 = (struct _IO_WORKITEM **)v20;
      goto LABEL_44;
    }
  }
  else
  {
    v9 = *((_QWORD *)v4 + 4);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v9
                                      + (unsigned int)(*(_DWORD *)(v9 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v9 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      v10 = (struct _IO_WORKITEM **)*((_QWORD *)v4 + 1);
      if ( *((_BYTE *)v4 + 60) == 69 )
      {
        v11 = *((_QWORD *)v4 + 20);
        if ( v11 )
          IppDereferenceLocalAddress(v11);
      }
      v12 = *v10;
      v13 = *((_QWORD *)v4 + 2);
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)*v10 + 85);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 32), 0xFFFFFFFF) == 1 )
      {
        v15 = *(_QWORD *)(v13 + 16);
        v16 = *(_QWORD **)(v13 + 24);
        if ( *(_QWORD *)(v15 + 8) != v13 + 16 || *v16 != v13 + 16 )
          __fastfail(3u);
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        --*((_DWORD *)v12 + 176);
        FsbFree(v13);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v12 + 85, v14);
      v17 = (PVOID *)*((_QWORD *)v4 + 4);
      ExFreePoolWithTag(v17[1], 0);
      ExFreePoolWithTag(v17, 0);
      FsbFree(v4);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v10 + 36) )
      {
        v18 = v10[17];
        v19 = v10;
LABEL_44:
        IoQueueWorkItem(v18, IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v19);
      }
    }
  }
LABEL_45:
  if ( (*(_BYTE *)(a1 + 176) & 0x20) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 200);
    v27 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v26 + 148) = (v27 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v27) >> 1)) >> 8;
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v26 + 144)) )
      IppCleanupPathPrimitive(v26);
  }
  v28 = *(_BYTE *)(a1 + 176);
  if ( (v28 & 0x10) != 0 )
  {
    if ( (v28 & 0x40) != 0 )
      IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
  }
  else if ( (v28 & 0x40) != 0 )
  {
    v29 = *(_QWORD *)(a1 + 216);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 4), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v29 + 56), IppCleanupSubInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v29);
      else
        IppCleanupSubInterfaceWorkerRoutine(IppDeviceObject, (PVOID)v29);
    }
  }
  result = *(_QWORD *)(a1 + 320);
  if ( result )
  {
    v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)(result + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v32 = v31 <= 1;
    v33 = v31 - 1;
    if ( v32 )
    {
      if ( v33 )
        __fastfail(0xEu);
      result = IppFreeEspBuffer(a1);
    }
  }
  if ( (*(_BYTE *)(a1 + 177) & 1) != 0 )
    return FsbFree(a1);
  return result;
}
