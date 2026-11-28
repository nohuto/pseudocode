/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C01FE468
 * Callers:
 *     IPsecIsLocalIPAddrLower @ 0x1C01FBFA0 (IPsecIsLocalIPAddrLower.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01FD770 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C01FE194 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0203188 (IPSecNlSendTunnelDatagram.c)
 *     IPSecRekeyInboundSa @ 0x1C0205888 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0205B2C (IPSecRekeyOutboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterFromSadbSa(__int64 a1, _OWORD *a2)
{
  *a2 = *(_OWORD *)(a1 + 936);
  a2[1] = *(_OWORD *)(a1 + 952);
  a2[2] = *(_OWORD *)(a1 + 968);
  a2[3] = *(_OWORD *)(a1 + 984);
}
