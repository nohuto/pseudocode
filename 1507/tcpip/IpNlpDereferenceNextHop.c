/*
 * XREFs of IpNlpDereferenceNextHop @ 0x1C0063D40
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 *     IppInspectAcquireNexthopInterface @ 0x1C007820C (IppInspectAcquireNexthopInterface.c)
 *     WfpAleStreamLayerChanged @ 0x1C0078C40 (WfpAleStreamLayerChanged.c)
 *     WfpDestroyNextHopCtxt @ 0x1C013A878 (WfpDestroyNextHopCtxt.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0146B00 (WfpAlepAuthorizeCompletionCommon.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016E5D8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00A5864 (IppCleanupNeighbor.c)
 */

void __fastcall IpNlpDereferenceNextHop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  unsigned int LockArray_high; // eax
  int v7; // eax
  __int64 v8; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)a1 == 1634496585 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 )
    {
      v8 = *(_QWORD *)(a1 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 376), &LockHandle);
      while ( *(_DWORD *)(v8 + 384) )
        ;
      IppDereferenceLocalMulticastAddressUnderLock(a1);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 144), 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 136), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v8);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 32);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(v5 + 20) == 8 )
        v7 = LockArray_high & 7;
      else
        v7 = LockArray_high % *(_DWORD *)(v5 + 20);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v5 + (unsigned int)(*(_DWORD *)(v5 + 16) * v7)),
              0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
        && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        IppCleanupLocalAddress(a1, 2LL, v5, a4);
      }
    }
  }
  else if ( *(_DWORD *)a1 == 1701736521 )
  {
    if ( *(_DWORD *)(a1 + 4) == 2 && (*(_BYTE *)(a1 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL) + 56LL));
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a1, a2);
  }
}
