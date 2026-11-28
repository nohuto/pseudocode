/*
 * XREFs of NtfsClearCancelRoutine @ 0x1400257F0
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtOfsPostNewLength @ 0x140202810 (NtOfsPostNewLength.c)
 *     NtOfsWaitForNewLength @ 0x140231328 (NtOfsWaitForNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsClearCancelRoutine(__int64 a1)
{
  char result; // al
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireCancelSpinLock(&Irql);
  if ( _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
  {
    IoReleaseCancelSpinLock(Irql);
    result = 1;
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  else
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  return result;
}
