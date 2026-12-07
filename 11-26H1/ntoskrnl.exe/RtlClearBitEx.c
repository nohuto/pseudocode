/*
 * XREFs of RtlClearBitEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlClearBitEx(PRTL_BITMAP_EX BitMapHeader, ULONG64 BitNumber)
{
  *((_BYTE *)BitMapHeader->Buffer + (BitNumber >> 3)) &= ~(1 << (BitNumber & 7));
}
