/*
 * XREFs of NtfsProcessNewLengthQueue
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsCleanupFailedTransaction
 *     NtfsCommitCurrentTransaction
 * Callees:
 *     NtOfsPostNewLength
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
