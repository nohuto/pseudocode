/*
 * XREFs of NtfsStopLogFile
 * Callers:
 *     NtfsPerformDismountOnVcb
 * Callees:
 *     ClearFlagInterlocked
 *     LfsCloseLogFile
 *     LfsFlushToLsn
 *     NtfsPurgeCacheSection
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsStopLogFile(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned int *v5; // r14
  int v6; // eax
  char v7; // bl

  v4 = *(_QWORD *)(a2 + 232);
  v5 = (unsigned int *)(a2 + 4);
  v6 = *(_DWORD *)(a2 + 4);
  if ( (v6 & 0x1000) != 0 )
  {
    if ( (v6 & 0x2000000) != 0 || (v6 & 0x8000000) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v7 = 0;
      LfsFlushToLsn(v4, NtfsLargeMax);
    }
    ClearFlagInterlocked(v5, 4096);
    LfsCloseLogFile(v4, v7);
    if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
    {
      NtfsPurgeCacheSection(a1, *(__int64 **)(a2 + 64), 0LL, 0, 0);
    }
  }
}
