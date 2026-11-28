/*
 * XREFs of CanAbortOffloadProcessing @ 0x1C0072EC0
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1C0001E98 (WfpIsLayerOffloadPossible.c)
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanAbortOffloadProcessing(__int64 a1, int a2)
{
  if ( !a2 || (*(_BYTE *)(a1 + 3) & 1) != 0 )
    return ((unsigned __int8)~*(_BYTE *)(a1 + 3) >> 3) & 1;
  else
    return 1LL;
}
