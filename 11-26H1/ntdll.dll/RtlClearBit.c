/*
 * XREFs of RtlClearBit
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlClearBit(PRTL_BITMAP BitMapHeader, ULONG BitNumber)
{
  *((_BYTE *)BitMapHeader->Buffer + ((unsigned __int64)BitNumber >> 3)) &= ~(1 << (BitNumber & 7));
}
