/*
 * XREFs of NtfsDissectName
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDissectName(UNICODE_STRING *a1, UNICODE_STRING *a2, UNICODE_STRING *a3)
{
  UNICODE_STRING Path; // [rsp+20h] [rbp-18h] BYREF

  Path = *a1;
  FsRtlDissectName(&Path, a2, a3);
  if ( !a3->Length || *a3->Buffer != 92 )
  {
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x442E6Bu);
  }
  return 3221225523LL;
}
