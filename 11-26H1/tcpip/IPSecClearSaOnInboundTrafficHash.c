/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x14026A0C8
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x140156828 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
