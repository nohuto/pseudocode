/*
 * XREFs of NtfsFileInfoExceptionFilter @ 0x1C00259A0
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001E824 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFileInfoExceptionFilter(__int64 a1, unsigned int **a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // edi

  v2 = 0;
  v4 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 998279LL);
  NtfsCorruptionBreakPointTest(a1, v4);
  LOBYTE(v2) = FsRtlIsNtstatusExpected(v4) != 0;
  return v2;
}
