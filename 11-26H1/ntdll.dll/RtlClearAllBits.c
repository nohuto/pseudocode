/*
 * XREFs of RtlClearAllBits
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 */

void RtlClearAllBits(PRTL_BITMAP BitMapHeader)
{
  memset_thunk_772440563353939046(
    BitMapHeader->Buffer,
    0,
    4 * (((BitMapHeader->SizeOfBitMap & 0x1F) != 0) + (BitMapHeader->SizeOfBitMap >> 5)));
}
