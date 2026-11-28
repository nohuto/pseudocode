/*
 * XREFs of NtfsDissectName @ 0x140020F10
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDissectName(UNICODE_STRING *a1, _UNICODE_STRING *a2, _UNICODE_STRING *a3)
{
  UNICODE_STRING Path; // [rsp+20h] [rbp-18h] BYREF

  Path = *a1;
  FsRtlDissectName(&Path, a2, a3);
  if ( !a3->Length || *a3->Buffer != 92 )
    return 0LL;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442E6Bu);
  return 3221225523LL;
}
