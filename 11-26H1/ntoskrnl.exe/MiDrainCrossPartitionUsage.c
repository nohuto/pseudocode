/*
 * XREFs of MiDrainCrossPartitionUsage
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     CcExitPartition
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExRundownCompletedCacheAware
 *     ExWaitForRundownProtectionRelease
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     MiDecrementCloneHeaderCount
 *     MiDecrementControlAreaCount
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiStoreDeletePartition
 *     SmDeletePartition
 */

void __fastcall MiDrainCrossPartitionUsage(__int64 a1)
{
  KIRQL v2; // si
  KIRQL v3; // si
  int i; // edx
  LONG *v5; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  _KEVENT Object; // [rsp+30h] [rbp-20h] BYREF

  *(_QWORD *)&Object.Header.Lock = 393216LL;
  Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
  Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
  v2 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 2112));
  _InterlockedOr((volatile signed __int32 *)(a1 + 4), 1u);
  *(_QWORD *)(a1 + 3160) = &Object;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 2112));
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v2);
  }
  MiDecrementControlAreaCount(a1, (volatile signed __int64 *)(a1 + 2128));
  MiDecrementControlAreaCount(a1, (volatile signed __int64 *)(a1 + 2120));
  MiMakeUnusedSegmentDeleteOnClose(a1);
  CcExitPartition(*(_QWORD **)(a1 + 256), 0);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
  for ( i = 7; i < 9; ++i )
  {
    if ( *(_QWORD *)(a1 + 32LL * i + 2864) )
    {
      KeResetEvent(&Object);
      *(_QWORD *)(a1 + 3152) = &Object;
      break;
    }
  }
  v5 = (LONG *)(a1 + 2112);
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v3);
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  KeResetEvent(&Object);
  *(_QWORD *)(a1 + 3168) = &Object;
  MiDecrementCloneHeaderCount(a1);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  CcExitPartition(*(_QWORD **)(a1 + 256), 1);
  MiStoreDeletePartition(a1);
  SmDeletePartition(*(_QWORD *)(a1 + 256));
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 22152));
  _InterlockedExchange64((volatile __int64 *)(a1 + 22152), 1LL);
  v6 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 3176);
  if ( v6 )
  {
    ExWaitForRundownProtectionReleaseCacheAware(v6);
    ExRundownCompletedCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 3176));
  }
}
