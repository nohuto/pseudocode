/*
 * XREFs of IPSecIsSaUDPESP @ 0x140277618
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x140152FCC (IPsecPopulateAleDiscardState.c)
 *     IpSecIsIcmpNeeded @ 0x14026C1F8 (IpSecIsIcmpNeeded.c)
 *     IPSecCanOffloadV1 @ 0x140274394 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x140274670 (IPSecCanOffloadV2.c)
 *     IPSecSignalPacketCompleteInbound @ 0x140277094 (IPSecSignalPacketCompleteInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1402774DC (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x140279348 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1078) || *(_WORD *)(a1 + 1076)) )
    return 1LL;
  return result;
}
