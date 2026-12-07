/*
 * XREFs of ExpCacheAlignedAllocationGetOuterHeader
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 * Callees:
 *     <none>
 */

_WORD *__fastcall ExpCacheAlignedAllocationGetOuterHeader(_WORD *a1)
{
  return &a1[-8 * (unsigned __int8)*a1];
}
