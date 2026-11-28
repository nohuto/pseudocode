/*
 * XREFs of NtfsPrepareQueryEa @ 0x140222F00
 * Callers:
 *     NtfsQueryLxMetadataEa @ 0x1401ACFA0 (NtfsQueryLxMetadataEa.c)
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareQueryEa(__int64 a1, int a2)
{
  __int64 v2; // rax

  if ( (unsigned int)(a2 - 2) <= 1 && (*(_DWORD *)(a1 + 4) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 80);
    if ( v2 && *(_QWORD *)(v2 + 56) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE0CD1u);
      return 3221225551LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xE0CC6u);
    return 3221225485LL;
  }
}
