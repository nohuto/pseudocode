/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C0093BC8
 * Callers:
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0071930 (IgmppCreateMulticastDiscoveryReport.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C008A870 (MldpCreateMulticastDiscoveryReport.c)
 *     IppFreeNetBufferListForEcho @ 0x1C0093A7C (IppFreeNetBufferListForEcho.c)
 *     RawSendMessagesDatagramsComplete @ 0x1C0093AF0 (RawSendMessagesDatagramsComplete.c)
 *     TcpUnsegmentTcbSend @ 0x1C011B934 (TcpUnsegmentTcbSend.c)
 *     NetioRestoreNetBufferList @ 0x1C012BDFC (NetioRestoreNetBufferList.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C0157AE0 (IppFreeCloneNetBufferListWithTrailer.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C0182FC0 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C018EE80 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // edi
  bool v3; // zf
  ULONG v4; // edi
  PMDL MdlChain; // rcx
  ULONG v6; // ecx
  PMDL v7; // rax

  v2 = NetBuffer->DataLength
     + NetBuffer->DataOffset
     - HIDWORD(NetBuffer->ProtocolReserved[0])
     - LODWORD(NetBuffer->ProtocolReserved[0]);
  v3 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2 == 0;
  v4 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v3 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v4 -= MdlChain->ByteCount;
      NetioFreeMdl(MdlChain);
    }
    while ( v4 );
  }
  NetBuffer->DataLength = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v6 = (ULONG)NetBuffer->ProtocolReserved[0];
  v7 = NetBuffer->MdlChain;
  NetBuffer->DataOffset = v6;
  NetBuffer->Link.Region = (ULONGLONG)v7;
  NetBuffer->CurrentMdlOffset = v6;
  if ( v7 )
  {
    if ( v6 > v7->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
