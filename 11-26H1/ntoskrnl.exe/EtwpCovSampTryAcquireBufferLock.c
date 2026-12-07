/*
 * XREFs of EtwpCovSampTryAcquireBufferLock
 * Callers:
 *     EtwpCovSampCaptureFlushSampleBuffers
 *     EtwpCovSampSampleBufferReserve
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxTryToAcquireSpinLock
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall EtwpCovSampTryAcquireBufferLock(volatile signed __int32 *a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v4; // cl

  CurrentIrql = KeGetCurrentIrql();
  *a2 = CurrentIrql;
  if ( CurrentIrql && CurrentIrql != 1 )
  {
    if ( CurrentIrql != 2 )
    {
      return (unsigned __int8)KxTryToAcquireSpinLock(a1);
    }
  }
  else
  {
    v4 = KeGetCurrentIrql();
    if ( v4 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v4, 2);
    }
  }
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
  return 1LL;
}
