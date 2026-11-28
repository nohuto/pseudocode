/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1C01A8808
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C018F61C (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x1C00BD698 (NtOfsPostNewLength.c)
 */

__int64 __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 && !a2 )
    result = NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
  *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  return result;
}
