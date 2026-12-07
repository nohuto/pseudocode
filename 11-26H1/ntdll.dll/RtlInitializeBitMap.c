/*
 * XREFs of RtlInitializeBitMap
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlInitializeBitMap(PRTL_BITMAP BitMapHeader, PULONG BitMapBuffer, ULONG SizeOfBitMap)
{
  BitMapHeader->SizeOfBitMap = SizeOfBitMap;
  BitMapHeader->Buffer = BitMapBuffer;
}
