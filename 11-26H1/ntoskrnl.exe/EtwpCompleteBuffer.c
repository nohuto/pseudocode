/*
 * XREFs of EtwpCompleteBuffer
 * Callers:
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpEnqueueAvailableBuffer
 */

__int64 __fastcall EtwpCompleteBuffer(__int64 a1, __int64 a2)
{
  *(_WORD *)(a2 + 52) = 0;
  return EtwpEnqueueAvailableBuffer(a1, (unsigned int *)a2, 0);
}
