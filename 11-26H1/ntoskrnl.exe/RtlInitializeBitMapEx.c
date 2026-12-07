/*
 * XREFs of RtlInitializeBitMapEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlInitializeBitMapEx(PRTL_BITMAP_EX BitMapHeader, PULONG64 BitMapBuffer, ULONG64 SizeOfBitMap)
{
  BitMapHeader->SizeOfBitMap = SizeOfBitMap;
  BitMapHeader->Buffer = BitMapBuffer;
}
