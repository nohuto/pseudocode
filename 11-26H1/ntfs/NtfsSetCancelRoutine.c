/*
 * XREFs of NtfsSetCancelRoutine @ 0x140025320
 * Callers:
 *     NtfsPostRepairRequest @ 0x140001898 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x14004E6B0 (NtfsProcessRepairQueue.c)
 *     NtfsHoldIrpForNewLength @ 0x140208060 (NtfsHoldIrpForNewLength.c)
 *     NtOfsWaitForNewLength @ 0x140231328 (NtOfsWaitForNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireCancelSpinLock(&Irql);
  if ( *(_BYTE *)(a1 + 68) )
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = a3;
    _InterlockedExchange64((volatile __int64 *)(a1 + 104), a2);
    IoReleaseCancelSpinLock(Irql);
    if ( a4 )
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    return 1;
  }
}
