/*
 * XREFs of KiInsertDeferredPreemptionApc
 * Callers:
 *     KiBeginThreadAccountingPeriod
 *     KiDeferGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiSwapThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 */

void __fastcall KiInsertDeferredPreemptionApc(__int64 a1, struct _KTHREAD *a2, char a3)
{
  _KSCHEDULING_GROUP_POLICY v5; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a2->116 + 1, 0xBu);
  }
  else if ( (*((_DWORD *)&a2->0 + 1) & 0x400) != 0 )
  {
    return;
  }
  _interlockedbittestandset((volatile signed __int32 *)&a2->116 + 1, 0xAu);
  v5.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v5);
    }
    while ( a2->ThreadLock );
  }
  if ( (a2->MiscFlags & 0x4000) != 0 && !a2->SchedulerApc.Inserted )
  {
    a2->SchedulerApc.Inserted = 1;
    KiInsertQueueApc((__int64)&a2->648);
    KiSignalThreadForApc((struct _KPRCB *)a1, (__int64)&a2->648, 2, 0);
  }
  a2->ThreadLock = 0LL;
}
