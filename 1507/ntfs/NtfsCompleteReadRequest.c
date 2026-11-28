/*
 * XREFs of NtfsCompleteReadRequest @ 0x1C00216A0
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteReadRequest(__int64 a1, __int64 a2, int a3)
{
  if ( (_BYTE)NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a3, 1835210LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, a3, a2 != 0, a3 >= 0);
}
