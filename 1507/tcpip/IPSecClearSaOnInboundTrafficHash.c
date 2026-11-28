/*
 * XREFs of IPSecClearSaOnInboundTrafficHash @ 0x1C01F2060
 * Callers:
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01745D4 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaOnInboundTrafficHash(__int64 a1)
{
  *(_DWORD *)(a1 + 112) &= ~2u;
}
