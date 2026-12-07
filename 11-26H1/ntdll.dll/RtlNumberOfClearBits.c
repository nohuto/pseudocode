/*
 * XREFs of RtlNumberOfClearBits
 * Callers:
 *     <none>
 * Callees:
 *     RtlNumberOfSetBits
 */

ULONG RtlNumberOfClearBits(PRTL_BITMAP BitMapHeader)
{
  unsigned int SizeOfBitMap; // ebx

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  return SizeOfBitMap - RtlNumberOfSetBits(BitMapHeader);
}
