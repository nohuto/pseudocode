/*
 * XREFs of ExpTryConvertSharedSpinLockExclusiveInstrumented
 * Callers:
 *     ExpAddTagForBigPages
 *     ExTryConvertSharedSpinLockExclusive
 * Callees:
 *     KeYieldProcessorEx
 *     PerfLogSpinLockAcquire
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall ExpTryConvertSharedSpinLockExclusiveInstrumented(volatile signed __int32 *a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned int Value; // esi
  int v6; // r14d
  char v7; // bp
  int InterruptCount; // r15d
  volatile signed __int32 v9; // ecx
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+70h] [rbp+18h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  Value = 0;
  v13.Value = 0;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    v6 = 0;
    v7 = 0;
    InterruptCount = 0;
  }
  else
  {
    v7 = 1;
    v11 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v6 = v11;
  }
  if ( _interlockedbittestandset(a1, 0x1Fu) )
  {
    return 0LL;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  v9 = *a1;
  if ( (v9 & 0xBFFFFFFF) != 0x80000001 )
  {
    do
    {
      if ( (v9 & 0x40000000) == 0 )
      {
        _InterlockedOr(a1, 0x40000000u);
      }
      KeYieldProcessorEx(&v13);
      v9 = *a1;
    }
    while ( (*a1 & 0xBFFFFFFF) != 0x80000001 );
    Value = v13.Value;
  }
  ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
  CurrentPrcb->SynchCounters.SpinLockSpinCount += Value;
  if ( v7 )
  {
    PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc());
    v12 = __rdtsc();
    PerfLogSpinLockAcquire((__int64)a1, v12, v12 - v6, Value, InterruptCount, 4);
  }
  return 1LL;
}
