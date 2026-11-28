/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C0144CF4
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C00051BC (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00055D4 (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0144A78 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C016FB68 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(PVOID *a1)
{
  __int64 result; // rax
  PVOID *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = a1;
    WfpNamedPoolFree(0x54506C41u, a1 + 1);
    WfpNamedPoolFree(0x54506C41u, a1 + 3);
    return WfpNamedPoolFree(0x54506C41u, (PVOID *)&v3);
  }
  return result;
}
