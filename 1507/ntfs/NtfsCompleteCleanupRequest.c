/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C0166630
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, __int64 a2, NTSTATUS a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a1 + 12);
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v3 | 2;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( a3 )
        NtfsStatusTraceAndDebugInternal(a1, a3, 464901);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, a3, a2 != 0, a3 >= 0);
  }
}
