/*
 * XREFs of WfpShimCloneNblComplete @ 0x14010C690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimCloneNblComplete(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  return NetioFreeCloneNetBufferList(a1, a3);
}
