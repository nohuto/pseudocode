/*
 * XREFs of IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C01F2120
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0172EF0 (IPSecUpdateLarvalInboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetPeerPrivateAddrOnSaV4(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1000) = a2;
}
