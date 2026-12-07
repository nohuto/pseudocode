/*
 * XREFs of PopFxIdleWorker
 * Callers:
 *     PopFxComponentWork
 *     PopFxIdleComponent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopFxAddLogEntry
 *     PopFxDeviceCriticalRegionEnter
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxIdleWorkerTail
 */

void __fastcall PopFxIdleWorker(_QWORD *BugCheckParameter2, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rbx
  KSPIN_LOCK *v7; // r14
  unsigned __int64 v8; // rsi
  char v9; // bl
  __int64 v10; // rdx

  v6 = *(_QWORD *)(BugCheckParameter2[109] + 8LL * a2);
  PopFxDeviceCriticalRegionEnter((__int64)BugCheckParameter2);
  v7 = (KSPIN_LOCK *)(v6 + 128);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 128));
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), 0x40000000, 0x80000000) != 0x80000000 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 128), v8);
    goto LABEL_9;
  }
  KeResetEvent((PRKEVENT)(v6 + 104));
  *(_DWORD *)(v6 + 136) = 2;
  if ( BugCheckParameter2[15] )
  {
    guard_dispatch_icall_no_overrides(BugCheckParameter2[24], a2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 136), 0xFFFFFFFF) != 1 )
    {
      PopFxAddLogEntry(BugCheckParameter2[6], a2, 13, 0LL);
      v9 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    _InterlockedAdd((volatile signed __int32 *)(v6 + 136), 0xFFFFFFFE);
  }
  v9 = 1;
LABEL_5:
  KxReleaseSpinLock(v7);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = v8;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  __writecr8(v8);
  if ( v9 )
  {
    PopFxIdleWorkerTail(BugCheckParameter2, a2, a3);
  }
LABEL_9:
  PopFxDeviceCriticalRegionLeave((__int64)BugCheckParameter2);
}
