/*
 * XREFs of NtfsSetCancelRoutine @ 0x1C0006DD0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001DF2C (NtfsAddToWorkqueInternal.c)
 *     NtOfsWaitForNewLength @ 0x1C00259F0 (NtOfsWaitForNewLength.c)
 *     NtfsPostRepairRequest @ 0x1C003CE48 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C003D3D0 (NtfsProcessRepairQueue.c)
 *     NtfsReadUsnJournal @ 0x1C00BE1F0 (NtfsReadUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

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
    result = 1;
    if ( a4 )
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  }
  return result;
}
