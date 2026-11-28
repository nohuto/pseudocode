/*
 * XREFs of IPSecDeallocateOffloadSaParams @ 0x1C02076EC
 * Callers:
 *     IPSecPlumbSa @ 0x1C0207DA4 (IPSecPlumbSa.c)
 *     IPSecUnplumbHw @ 0x1C02083A0 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x1C02084EC (IPSecUnplumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaParams(PVOID *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return WfpNamedPoolFree(0x4F6F7449u, a1);
  return result;
}
