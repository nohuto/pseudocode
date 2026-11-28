/*
 * XREFs of RtlAreBitsSet_0 @ 0x1C0025C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOLEAN __stdcall RtlAreBitsSet_0(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG Length)
{
  return RtlAreBitsSet(BitMapHeader, StartingIndex, Length);
}
