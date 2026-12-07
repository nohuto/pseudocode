/*
 * XREFs of MiZeroThreadStopZeroing
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiZeroThreadEnterWaitState
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDecrementZeroEngineThread
 *     MiDereferenceAnyActiveHugeContext
 *     MiFlushZeroPageHeatBatch
 *     MiFreeHardwareDescriptor
 *     MiZeroThreadContextSetExiting
 */

_BOOL8 __fastcall MiZeroThreadStopZeroing(__int64 a1)
{
  __int64 v1; // rdx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v4; // rcx
  LONG *v5; // rsi
  __int64 v6; // rbx
  KIRQL v7; // bp
  BOOL v8; // ebx

  v1 = *(_QWORD *)(a1 + 424);
  if ( v1 )
  {
    MiFreeHardwareDescriptor(*(_QWORD *)(a1 + 80), v1);
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  MiFlushZeroPageHeatBatch(a1);
  *(_QWORD *)(a1 + 416) = 0LL;
  CurrentThread = KeGetCurrentThread();
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x400u;
  MiDereferenceAnyActiveHugeContext(a1);
  v4 = *(_QWORD *)(a1 + 80);
  v5 = (LONG *)(*(_QWORD *)(v4 + 184) + 14200LL);
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 136) + 48LL);
  v7 = ExAcquireSpinLockExclusive(v5);
  MiDecrementZeroEngineThread(a1);
  if ( (*(_DWORD *)(v6 + 92) || stru_140E2F050.Header.SignalState) && (*(_DWORD *)(a1 + 128) & 4) == 0 )
  {
    MiZeroThreadContextSetExiting(a1);
  }
  v8 = (*(_DWORD *)(a1 + 128) & 4) == 0;
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v7);
  }
  return v8;
}
