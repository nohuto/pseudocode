/*
 * XREFs of ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 * Callers:
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiComputeFlushRange
 *     MiLockSectionControlArea
 *     MmDoesFileHaveUserWritableReferences
 *     PopPepWork
 * Callees:
 *     PerfLogSpinLockAcquire
 */

__int64 __fastcall ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented(volatile signed __int32 *a1)
{
  struct _KPRCB *CurrentPrcb; // r8
  int v3; // r10d
  char v4; // r9
  int InterruptCount; // r11d
  signed __int32 v6; // eax
  signed __int32 v7; // ecx
  signed __int32 v8; // ett
  unsigned __int64 v10; // rax
  __int64 v11; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    v3 = 0;
    v4 = 0;
    InterruptCount = 0;
  }
  else
  {
    v4 = 1;
    v10 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v3 = v10;
  }
  v6 = 0;
  v7 = 0x80000000;
  while ( 1 )
  {
    v8 = v6;
    v6 = _InterlockedCompareExchange(a1, v7, v6);
    if ( v8 == v6 )
    {
      break;
    }
    if ( v6 )
    {
      if ( v6 != 0x40000000 )
      {
        return 0LL;
      }
      v7 |= 0x40000000u;
    }
    else
    {
      v7 &= ~0x40000000u;
    }
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  if ( v4 )
  {
    v11 = __rdtsc();
    PerfLogSpinLockAcquire((__int64)a1, v11, v11 - v3, 0, InterruptCount, 3);
  }
  return 1LL;
}
