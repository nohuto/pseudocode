/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C01FE6F4
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C016FD6C (IPsecPopulateAleDiscardState.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C01F51C4 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01F5D70 (IPSecGetSessionInformationFromSa.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F6E8C (IPSecSignalPacketCompleteInbound.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FB1B8 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IpSecIsIcmpNeeded @ 0x1C01FC17C (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C01FC3C0 (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecPlumbSa @ 0x1C0207DA4 (IPSecPlumbSa.c)
 *     IPSecCanOffloadV1 @ 0x1C020A94C (IPSecCanOffloadV1.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C020AC8C (IPSecFillOffloadAddSaV1.c)
 *     IPSecCanOffloadV2 @ 0x1C020B064 (IPSecCanOffloadV2.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C020B364 (IPSecFillOffloadAddSaV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 950) || *(_WORD *)(a1 + 948)) )
    return 1LL;
  return result;
}
