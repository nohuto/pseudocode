/*
 * XREFs of NtfsAcquireExclusiveVcbMounted
 * Callers:
 *     TxfResetRm
 * Callees:
 *     NtfsAcquireExclusiveVcb
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAcquireExclusiveVcbMounted(__int64 a1, __int64 a2)
{
  char result; // al

  result = NtfsAcquireExclusiveVcb((GUID *)a1, a2, 1);
  if ( result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x445811u);
    }
    ExRaiseStatus(STATUS_VOLUME_DISMOUNTED);
  }
  return result;
}
