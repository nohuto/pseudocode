/*
 * XREFs of KiAcquireTimer2CollectionLockIfInserted
 * Callers:
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KeSetTimer2
 * Callees:
 *     KiAcquireSpinLockInstrumented
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 */

char __fastcall KiAcquireTimer2CollectionLockIfInserted(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 1) & 1) == 0 )
  {
    return 0;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)&KiTimer2CollectionLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&KiTimer2CollectionLock);
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)&KiTimer2CollectionLock);
  }
  if ( (*(_BYTE *)(a1 + 1) & 1) == 0 )
  {
    KxReleaseSpinLock(&KiTimer2CollectionLock);
    return 0;
  }
  return 1;
}
