/*
 * XREFs of IPSecDeallocateOffloadSaParams @ 0x140268C6C
 * Callers:
 *     IPSecUnplumbHw @ 0x140271F00 (IPSecUnplumbHw.c)
 *     IPSecUnplumbSa @ 0x140272050 (IPSecUnplumbSa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPSecDeallocateOffloadSaParams(PVOID *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return WfpNamedPoolFree(0x4F6F7449u, a1);
  return result;
}
