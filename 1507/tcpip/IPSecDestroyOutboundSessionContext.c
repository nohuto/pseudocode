/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C0203DA8
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01747EC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
