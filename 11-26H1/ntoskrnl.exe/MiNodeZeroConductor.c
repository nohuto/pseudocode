/*
 * XREFs of MiNodeZeroConductor
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeEvent
 *     KeInitializeTimerEx
 *     KeQueryPerformanceCounter
 *     KeSetActualBasePriorityThread
 *     MiBackgroundZeroTimerExpired
 *     MiInitializeZeroEngines
 *     MiLockDynamicMemoryExclusive
 *     MiLockDynamicMemoryNestedExclusive
 *     MiMergeNewProcessAffinity
 *     MiPreserveBootDecisions
 *     MiStartZeroEngineThreads
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryNestedExclusive
 *     MiZeroNodeConductorWait
 *     MiZeroNodeExiting
 */

void __fastcall MiNodeZeroConductor(char *P)
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG_PTR *v3; // rbx
  __int64 v4; // rbp
  LARGE_INTEGER v5; // rbx
  const LARGE_INTEGER *v6; // rdi
  int started; // eax
  LARGE_INTEGER *v8; // rdx
  unsigned int v9; // eax
  LARGE_INTEGER v10; // rax
  signed __int32 v11[14]; // [rsp+0h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 12);
  v3 = (ULONG_PTR *)*((_QWORD *)P + 6);
  KeInitializeEvent((PRKEVENT)P, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)P + 7, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)P + 8, SynchronizationEvent, 0);
  KeInitializeTimerEx((PKTIMER)(P + 88), SynchronizationTimer);
  v4 = v3[2] + 56320LL * *((unsigned int *)P + 14);
  MiLockDynamicMemoryExclusive((__int64)v3, (__int64)CurrentThread);
  if ( v3 != &MiSystemPartition )
  {
    MiLockDynamicMemoryNestedExclusive();
  }
  *(_QWORD *)(v4 + 14192) = P;
  if ( v3 != &MiSystemPartition )
  {
    MiUnlockDynamicMemoryNestedExclusive();
  }
  MiUnlockDynamicMemoryExclusive((__int64)v3, (__int64)CurrentThread);
  *((_QWORD *)P + 5) = P + 32;
  *((_QWORD *)P + 4) = P + 32;
  PerformanceFrequency.QuadPart = 0LL;
  v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart != 10000000 )
  {
    v5.QuadPart = 10000000 * v5.QuadPart / PerformanceFrequency.QuadPart;
  }
  _InterlockedOr(v11, 0);
  while ( 1 )
  {
    v6 = &MiFiveSeconds;
    if ( (unsigned int)MiInitializeZeroEngines((__int64)P) )
    {
      v6 = 0LL;
    }
    started = MiStartZeroEngineThreads((__int64)P);
    v8 = (LARGE_INTEGER *)&MiFiveSeconds;
    if ( started )
    {
      v8 = (LARGE_INTEGER *)v6;
    }
    v9 = MiZeroNodeConductorWait((__int64)P, v8);
    if ( v9 < 2 )
    {
      break;
    }
    switch ( v9 )
    {
      case 3u:
        if ( P[161] )
        {
          P[161] = 0;
          _InterlockedOr(v11, 0);
          PerformanceFrequency.QuadPart = 0LL;
          v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
          if ( PerformanceFrequency.QuadPart != 10000000 )
          {
            v10.QuadPart = 10000000 * v10.QuadPart / PerformanceFrequency.QuadPart;
          }
          if ( v10.QuadPart < (unsigned __int64)v5.QuadPart )
          {
            v10 = v5;
          }
          *((_QWORD *)P + 3) = v10.QuadPart - v5.QuadPart;
          MiPreserveBootDecisions(v4, P);
        }
        break;
      case 5u:
        MiBackgroundZeroTimerExpired((__int64)P);
        break;
      case 4u:
        MiMergeNewProcessAffinity((__int64)P);
        break;
    }
  }
  MiZeroNodeExiting((unsigned int *)P);
}
