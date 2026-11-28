/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x140276700
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x140101450 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(void *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
