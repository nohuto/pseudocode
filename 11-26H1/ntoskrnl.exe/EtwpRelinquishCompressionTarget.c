/*
 * XREFs of EtwpRelinquishCompressionTarget
 * Callers:
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 *     EtwpDisableCompression
 *     EtwpFreeCompression
 * Callees:
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetLoggerTimeStamp
 */

void __fastcall EtwpRelinquishCompressionTarget(__int64 a1)
{
  __int64 v2; // rbx

  if ( *(_QWORD *)(a1 + 1416) )
  {
    v2 = *(_QWORD *)(a1 + 1416);
    *(_QWORD *)(v2 + 16) = EtwpGetLoggerTimeStamp(a1);
    EtwpEnqueueAvailableBuffer(a1, *(unsigned int **)(a1 + 1416), 5u);
    *(_QWORD *)(a1 + 1416) = 0LL;
  }
}
