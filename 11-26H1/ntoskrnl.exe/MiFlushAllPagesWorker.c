/*
 * XREFs of MiFlushAllPagesWorker
 * Callers:
 *     MiFlushAllPages
 * Callees:
 *     CcNotifyWriteBehindEx
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegionThread
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeSetEvent
 *     MiCanFlushMakeProgress
 *     MiStoreUpdateMemoryConditions
 *     MiWakeModifiedPageWriter
 */

_QWORD *__fastcall MiFlushAllPagesWorker(__int64 a1, __int64 a2, ULONG64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 928));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 932));
  do
  {
    if ( !(unsigned int)MiCanFlushMakeProgress(a1, 0, 1uLL) || a4 && *(_DWORD *)(a4 + 4) )
    {
      break;
    }
    KeSetEvent((PRKEVENT)(a1 + 936), 0, 0);
    MiWakeModifiedPageWriter(a1, -1LL);
    CcNotifyWriteBehindEx(2, *(_QWORD *)(a1 + 256));
    if ( *(_DWORD *)(a1 + 1316) != -1 )
    {
      MiStoreUpdateMemoryConditions(a1);
    }
    if ( (*(_DWORD *)(a1 + 908) || !*(_QWORD *)(a1 + 248)) && !*(_DWORD *)(a1 + 760) )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
    if ( KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp) - a2 > a3 )
    {
      break;
    }
  }
  while ( *(_QWORD *)(a1 + 23248) > 0x32uLL );
  _InterlockedAdd((volatile signed __int32 *)(a1 + 928), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 932), 0xFFFFFFFF);
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
