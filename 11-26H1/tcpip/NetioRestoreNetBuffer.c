/*
 * XREFs of NetioRestoreNetBuffer @ 0x140007050
 * Callers:
 *     NetioRestoreNetBufferList @ 0x140006DF0 (NetioRestoreNetBufferList.c)
 *     UdpSendMessagesDatagramsComplete @ 0x140006E20 (UdpSendMessagesDatagramsComplete.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x140027C80 (MldpCreateMulticastDiscoveryReport.c)
 *     IppFreeNetBufferListForEcho @ 0x1400F9C6C (IppFreeNetBufferListForEcho.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x140101B50 (IgmppCreateMulticastDiscoveryReport.c)
 *     FlpFreeNetBufferListForWakeIndication @ 0x140155A08 (FlpFreeNetBufferListForWakeIndication.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x14018CCB0 (IppFreeCloneNetBufferListWithTrailer.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // edi
  ULONG v3; // edi
  PMDL v4; // rcx
  ULONG v5; // eax
  PMDL MdlChain; // rcx

  v2 = NetBuffer->DataLength
     + NetBuffer->DataOffset
     + LODWORD(NetBuffer->ProtocolReserved[1])
     - HIDWORD(NetBuffer->ProtocolReserved[0]);
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  v3 = v2 - LODWORD(NetBuffer->ProtocolReserved[0]);
  while ( v3 )
  {
    MdlChain = NetBuffer->MdlChain;
    NetBuffer->MdlChain = MdlChain->Next;
    v3 -= MdlChain->ByteCount;
    NetioFreeMdl(MdlChain);
  }
  v4 = NetBuffer->MdlChain;
  NetBuffer->DataLength = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v5 = (ULONG)NetBuffer->ProtocolReserved[0];
  NetBuffer->DataOffset = v5;
  NetBuffer->Link.Region = (ULONGLONG)v4;
  NetBuffer->CurrentMdlOffset = v5;
  if ( v4 )
  {
    if ( v5 > v4->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
