/*
 * XREFs of FlpLogPacketDiscardWithType
 * Callers:
 *     Fl48pReceiveArpPackets
 *     Fl6tpTeredoShuntSendPackets
 *     FlpAcceptPacket
 *     FlpNdisSendNbls
 *     FlpReceiveNonPreValidatedNetBufferListChain
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     FlpDiscardToPktMonDropReason
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall FlpLogPacketDiscardWithType(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        char a6,
        unsigned int a7,
        int a8)
{
  int v11; // eax
  unsigned int v12; // r9d

  if ( unk_140236826 < 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PACKET_DROPS,
      a3,
      a3,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
      *(_DWORD *)(a1 + 96),
      a4,
      a5,
      a6);
  }
  if ( a2 && byte_140231D10 && (*(_DWORD *)(a1 + 208) & 2) != 0 )
  {
    v11 = FlpDiscardToPktMonDropReason(a5);
    PktMonClientNblDrop(a1 + 152, a2, a7, 0LL, a4 == 1, v12, v11, a8);
  }
}
