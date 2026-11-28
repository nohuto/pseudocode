/*
 * XREFs of IPsecDestroyReassemblyContext @ 0x1400071F0
 * Callers:
 *     IppDeleteReassembly @ 0x140007134 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x14010E014 (IppDeleteFragmentGroup.c)
 * Callees:
 *     IPSecDestroyInboundPacketContext @ 0x1402769B4 (IPSecDestroyInboundPacketContext.c)
 */

void *__fastcall IPsecDestroyReassemblyContext(void **a1)
{
  void *result; // rax
  void *v3; // rcx

  result = &gIPsecDummyReassemblyCtxtInitializer;
  v3 = *a1;
  if ( v3 != &gIPsecDummyReassemblyCtxtInitializer && v3 )
    result = (void *)IPSecDestroyInboundPacketContext(v3);
  *a1 = 0LL;
  return result;
}
