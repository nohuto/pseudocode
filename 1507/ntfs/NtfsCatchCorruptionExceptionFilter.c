/*
 * XREFs of NtfsCatchCorruptionExceptionFilter @ 0x1C0037FBC
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsCatchCorruptionExceptionFilter(NTSTATUS **a1)
{
  NTSTATUS v2; // edx
  NTSTATUS v3; // ecx

  v2 = **a1;
  if ( (_BYTE)NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1180930);
  v3 = **a1;
  return v3 == -1073741566 || v3 == -1073741774 || v3 == -1073741741;
}
