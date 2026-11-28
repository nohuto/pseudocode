/*
 * XREFs of IdpShouldSkipClassifyV4 @ 0x1C020EDBC
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C020DB00 (IdpCalloutClassifyV4.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0203F74 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextInbound @ 0x1C0203F8C (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0203F94 (IPSecIsPacketContextOutbound.c)
 */

_BOOL8 __fastcall IdpShouldSkipClassifyV4(_DWORD *a1, __int64 a2)
{
  _DWORD *SecurityContext; // rax
  _DWORD *v5; // rdx
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  return a1 && (*a1 & 0x300000) != 0
      || SecurityContext
      && ((unsigned int)IPSecIsPacketContextOutbound(SecurityContext) && (unsigned int)IPSecIsInboundContextTunnel(v6)
       || (unsigned int)IPSecIsPacketContextInbound(v5) && (unsigned int)IPSecIsInboundContextTunnel(v7));
}
