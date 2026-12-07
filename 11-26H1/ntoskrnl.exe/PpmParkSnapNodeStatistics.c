/*
 * XREFs of PpmParkSnapNodeStatistics
 * Callers:
 *     PpmCheckSnapAllUtility
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memmove
 *     PpmIdleSnapConcurrency
 */

void PpmParkSnapNodeStatistics()
{
  unsigned __int16 i; // bp
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rsi
  LARGE_INTEGER PerformanceCounter; // r14
  bool v5; // r15
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  void *v8; // rcx
  size_t v9; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  unsigned __int8 j; // si

  for ( i = 0; i < (unsigned int)PpmParkNumNodes; ++i )
  {
    v1 = PpmParkNodes;
    v2 = 1264LL * i;
    if ( *(_WORD *)(v2 + PpmParkNodes + 8) )
    {
      v3 = *(_QWORD *)(v2 + PpmParkNodes + 1072);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v5 = KeDisableInterrupts();
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v3);
      v6 = *(_QWORD *)(v3 + 16);
      if ( PerformanceCounter.QuadPart > v6 )
      {
        v7 = *(unsigned int *)(v3 + 12);
        *(LARGE_INTEGER *)(v3 + 16) = PerformanceCounter;
        *(_QWORD *)(v3 + 24) += PerformanceCounter.QuadPart - v6;
        *(_QWORD *)(v3 + 8 * v7 + 328) += PerformanceCounter.QuadPart - v6;
      }
      v8 = *(void **)(v2 + v1 + 1080);
      v9 = 8LL * *(unsigned int *)(v2 + v1 + 1128);
      *(_QWORD *)(v2 + v1 + 1104) = *(_QWORD *)(v3 + 24);
      memmove(v8, (const void *)(v3 + 328), v9);
      KxReleaseSpinLock((PKSPIN_LOCK)v3);
      if ( v5 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v12 = *SchedulerAssist;
          do
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange(SchedulerAssist, v12 & 0xFFDFFFFF, v12);
          }
          while ( v13 != v12 );
          if ( (v12 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      if ( *(_BYTE *)(v2 + v1 + 1153) )
      {
        for ( j = 0; j < *(_BYTE *)(v2 + v1 + 10); ++j )
        {
          PpmIdleSnapConcurrency(
            *(_QWORD *)(624LL * j + *(_QWORD *)(v2 + v1 + 1256) + 552),
            624LL * j + *(_QWORD *)(v2 + v1 + 1256) + 560LL,
            624LL * j);
        }
      }
    }
  }
}
