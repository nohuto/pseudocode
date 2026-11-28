/*
 * XREFs of IPSecDeallocateOffloadSaAdd @ 0x1402688CC
 * Callers:
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaAdd(PVOID *a1, PVOID *a2)
{
  __int64 result; // rax

  if ( *a2 )
    result = WfpNamedPoolFree(0x536F7449u, a2);
  if ( *a1 )
    return WfpNamedPoolFree(0x436F7449u, a1);
  return result;
}
