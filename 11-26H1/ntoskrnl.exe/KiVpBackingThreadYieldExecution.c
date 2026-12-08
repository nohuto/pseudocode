/*
 * XREFs of KiVpBackingThreadYieldExecution
 * Callers:
 *     KeYieldExecution
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiProcessDeferredReadyList
 *     KiSetPriorityBoost
 */

char __fastcall KiVpBackingThreadYieldExecution(struct _KTHREAD *a1)
{
  char v1; // di
  _KPROCESS *Process; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  signed __int64 SchedulerAssistYieldBoostAllowedTime; // rdx
  LARGE_INTEGER v5; // r12
  unsigned int v6; // ebp
  struct _LIST_ENTRY *i; // rbx
  unsigned __int64 Flink; // r13
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+70h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v11; // [rsp+78h] [rbp+10h] BYREF

  v1 = 1;
  v11.Next = 0LL;
  if ( ++a1->SchedulerAssistYieldCounter >= KiSchedulerAssistYieldCounterThreshold )
  {
    Process = a1->Process;
    a1->SchedulerAssistYieldCounter = 0;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    SchedulerAssistYieldBoostAllowedTime = Process->SchedulerAssistYieldBoostAllowedTime;
    v5 = PerformanceCounter;
    if ( PerformanceCounter.QuadPart >= SchedulerAssistYieldBoostAllowedTime
      && SchedulerAssistYieldBoostAllowedTime == _InterlockedCompareExchange64(
                                                   &Process->SchedulerAssistYieldBoostAllowedTime,
                                                   PerformanceCounter.QuadPart + KiSchedulerAssistYieldBoostPeriod,
                                                   SchedulerAssistYieldBoostAllowedTime) )
    {
      v6 = 0;
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
      for ( i = Process->ThreadListHead.Flink; i != &Process->ThreadListHead; i = i->Flink )
      {
        if ( ((__int64)i[-40].Flink & 0x400000) != 0
          && SBYTE3(i[-36].Blink) < KiVpThreadSystemWorkPriority
          && BYTE4(i[-24].Blink) != 5 )
        {
          Flink = (unsigned __int64)i[-43].Flink;
          v10.Value = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&i[-44].Blink, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v10);
            }
            while ( i[-44].Blink );
          }
          if ( ((__int64)i[-40].Flink & 0x400000) != 0
            && SBYTE3(i[-36].Blink) < KiVpThreadSystemWorkPriority
            && BYTE4(i[-24].Blink) != 5 )
          {
            ++v6;
            KiSetPriorityBoost(
              &v11,
              (unsigned __int64)&i[-48].Blink,
              KiVpThreadSystemWorkPriority,
              Flink,
              KiLockQuantumTarget);
            ++HIDWORD(i[25].Flink);
            i[25].Blink = (struct _LIST_ENTRY *)v5.QuadPart;
          }
          i[-44].Blink = 0LL;
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
      if ( v6 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v11, 2u);
        ++Process->SchedulerAssistYieldBoostCount;
        _InterlockedAdd(&KiSchedulerAssistYieldBoostStats, 1u);
        _InterlockedAdd(&dword_140FC241C, v6);
      }
      return 0;
    }
  }
  return v1;
}
