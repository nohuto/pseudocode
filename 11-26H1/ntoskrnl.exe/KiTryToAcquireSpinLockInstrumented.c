/*
 * XREFs of KiTryToAcquireSpinLockInstrumented
 * Callers:
 *     KxTryToAcquireSpinLock
 * Callees:
 *     PerfLogSpinLockAcquire
 */

char __fastcall KiTryToAcquireSpinLockInstrumented(volatile signed __int32 *a1)
{
  struct _KPRCB *CurrentPrcb; // r8
  char v2; // bl
  int InterruptCount; // r11d
  int v4; // r10d
  char v5; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // rax

  CurrentPrcb = KeGetCurrentPrcb();
  v2 = 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    InterruptCount = 0;
    v4 = 0;
    v5 = 0;
  }
  else
  {
    v5 = 1;
    v7 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v4 = v7;
  }
  if ( _interlockedbittestandset64(a1, 0LL) )
  {
    v2 = 0;
    _mm_pause();
  }
  else
  {
    ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
    if ( v5 )
    {
      v8 = __rdtsc();
      PerfLogSpinLockAcquire((__int64)a1, v8, v8 - v4, 0, InterruptCount, 0);
    }
  }
  return v2;
}
