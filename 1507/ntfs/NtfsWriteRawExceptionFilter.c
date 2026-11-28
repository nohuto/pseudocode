/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x1C0038780
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, NTSTATUS **a2)
{
  NTSTATUS v2; // edx

  v2 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1205909);
  return 1LL;
}
