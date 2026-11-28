/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x14026F018
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x140101450 (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
