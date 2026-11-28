/*
 * XREFs of NtfsClearCancelRoutine @ 0x1C0006BDC
 * Callers:
 *     NtOfsWaitForNewLength @ 0x1C00259F0 (NtOfsWaitForNewLength.c)
 *     NtOfsPostNewLength @ 0x1C00BD698 (NtOfsPostNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsClearCancelRoutine(__int64 a1)
{
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  IoAcquireCancelSpinLock(&Irql);
  if ( _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
  {
    IoReleaseCancelSpinLock(Irql);
    *(_QWORD *)(a1 + 56) = 0LL;
    return 1;
  }
  else
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
}
