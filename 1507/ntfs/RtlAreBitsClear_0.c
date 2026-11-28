/*
 * XREFs of RtlAreBitsClear_0 @ 0x1C0025C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOLEAN __stdcall RtlAreBitsClear_0(PRTL_BITMAP BitMapHeader, ULONG StartingIndex, ULONG Length)
{
  return RtlAreBitsClear(BitMapHeader, StartingIndex, Length);
}
