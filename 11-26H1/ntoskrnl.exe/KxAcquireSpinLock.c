/*
 * XREFs of KxAcquireSpinLock
 * Callers:
 *     KeAcquireSpinLockRaiseToSynch
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 */

void __fastcall KxAcquireSpinLock(volatile signed __int32 *a1)
{
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(a1, 0LL) )
    {
      KxWaitForSpinLockAndAcquire(a1);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented(a1);
  }
}
