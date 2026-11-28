/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1400ED7EC
 * Callers:
 *     WfpAleCopyPeerTargetName @ 0x1400ED65C (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1400ED780 (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x140176220 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 *     IPsecDestroyAleDiscardState @ 0x1401999DC (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    WfpNamedPoolFree(0x54506C41u);
    WfpNamedPoolFree(0x54506C41u);
    return WfpNamedPoolFree(0x54506C41u);
  }
  return result;
}
