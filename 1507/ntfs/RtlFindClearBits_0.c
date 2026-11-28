/*
 * XREFs of RtlFindClearBits_0 @ 0x1C0025C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall RtlFindClearBits_0(PRTL_BITMAP BitMapHeader, ULONG NumberToFind, ULONG HintIndex)
{
  return RtlFindClearBits(BitMapHeader, NumberToFind, HintIndex);
}
