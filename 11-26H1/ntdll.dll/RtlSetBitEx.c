/*
 * XREFs of RtlSetBitEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlSetBitEx(PRTL_BITMAP_EX BitMapHeader, ULONG64 BitNumber)
{
  *((_BYTE *)BitMapHeader->Buffer + (BitNumber >> 3)) |= 1 << (BitNumber & 7);
}
