/*
 * XREFs of FlpLogPacketDiscardWithType @ 0x1400D2F30
 * Callers:
 *     FlpNdisSendNbls @ 0x14006D8C0 (FlpNdisSendNbls.c)
 *     Fl48pReceiveArpPackets @ 0x1400D3820 (Fl48pReceiveArpPackets.c)
 *     FlpReceiveNonPreValidatedNetBufferListChain @ 0x1400D3D48 (FlpReceiveNonPreValidatedNetBufferListChain.c)
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x14011E17C (Fl6tpTeredoShuntSendPackets.c)
 *     FlpAcceptPacket @ 0x14014DF60 (FlpAcceptPacket.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     FlpDiscardToPktMonDropReason @ 0x1400D35F4 (FlpDiscardToPktMonDropReason.c)
 */

void __fastcall FlpLogPacketDiscardWithType(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7,
        int a8)
{
  int v11; // eax
  int v12; // r9d

  if ( byte_140236826 < 0 )
    McTemplateK0qqqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
      a3,
      a3,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 96),
      a4,
      a5,
      a6);
  if ( a2 && byte_140231D10 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
  {
    v11 = FlpDiscardToPktMonDropReason(a5);
    PktMonClientNblDrop(a1 + 152, a2, a7, 0, a4 == 1, v12, v11, a8);
  }
}
