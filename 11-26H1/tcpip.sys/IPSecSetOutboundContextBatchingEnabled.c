/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
