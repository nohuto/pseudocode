/*
 * XREFs of KiInsertTimer2
 * Callers:
 *     KiAdjustTimer2DueTimes
 *     KiExpireTimer2
 *     KiTimer2Expiration
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiHvEnlightenedGuestPriorityKick
 *     KiInsertTimer2WithCollectionLockHeld
 *     KxReleaseSpinLock
 */

char __fastcall KiInsertTimer2(__int64 a1, char a2, _BYTE *a3)
{
  char inserted; // bl
  bool v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0;
  KeAcquireSpinLockAtDpcLevel(&KiTimer2CollectionLock);
  inserted = KiInsertTimer2WithCollectionLockHeld(a1, a2, a3, &v8);
  KxReleaseSpinLock(&KiTimer2CollectionLock);
  if ( v8 )
  {
    KiHvEnlightenedGuestPriorityKick(
      KeGetCurrentPrcb(),
      (struct _KPRCB *)KiProcessorBlock[(unsigned int)KiClockTimerOwner],
      KiVpThreadSystemWorkPriority);
  }
  return inserted;
}
