/*
 * XREFs of NtfsProcessNewLengthQueue @ 0x1402027C0
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtOfsPostNewLength @ 0x140202810 (NtOfsPostNewLength.c)
 */

__int64 __fastcall NtfsProcessNewLengthQueue(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 12) & 0x20000000) == 0 || a2 )
  {
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  else
  {
    result = NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL), a3);
    *(_DWORD *)(a1 + 12) &= ~0x20000000u;
  }
  return result;
}
