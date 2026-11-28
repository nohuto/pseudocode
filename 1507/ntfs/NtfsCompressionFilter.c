/*
 * XREFs of NtfsCompressionFilter @ 0x1C0025CA8
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0013A84 (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompressionFilter(__int64 a1, unsigned int **a2)
{
  __int64 v2; // rdx

  v2 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 789918LL);
  return 1LL;
}
