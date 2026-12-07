/*
 * XREFs of NetioRestoreNetBuffer
 * Callers:
 *     FlpFreeNetBufferListForWakeIndication
 *     IgmppCreateMulticastDiscoveryReport
 *     IppFreeCloneNetBufferListWithTrailer
 *     IppFreeNetBufferListForEcho
 *     MldpCreateMulticastDiscoveryReport
 *     NetioRestoreNetBufferList
 *     UdpSendMessagesDatagramsComplete
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // edi
  ULONG v3; // edi
  MDL *v4; // rcx
  ULONG v5; // eax
  MDL *MdlChain; // rcx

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
    NetioFreeMdl();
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
    {
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
    }
  }
}
