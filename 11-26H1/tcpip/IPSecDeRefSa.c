/*
 * XREFs of IPSecDeRefSa @ 0x140276B90
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1400E3390 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x140134164 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecRecvPacketBatched @ 0x1401998E0 (IPSecRecvPacketBatched.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140199C90 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecPacketQueueWorker @ 0x14019A998 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x14019BFF8 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x14019C0D0 (IPsecStartOffloadWorker.c)
 *     IPsecCacheSA @ 0x14019D828 (IPsecCacheSA.c)
 *     IPsecUninitializeSACache @ 0x14019DB1C (IPsecUninitializeSACache.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x14019E370 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x14019E450 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14019E520 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140268F0C (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x14026A1AC (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x14026AA90 (IPSecStartTimerSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x14027219C (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x14027223C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1402726D0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x140272730 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x140272790 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x14027297C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x140272A08 (IPSecAddOutboundSaHndlr.c)
 *     IPSecTimerHandlerDeRefSa @ 0x140274D0C (IPSecTimerHandlerDeRefSa.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPSecStopTimerSa @ 0x140274EB4 (IPSecStopTimerSa.c)
 *     IPSecPendOrCopyPacket @ 0x140274F60 (IPSecPendOrCopyPacket.c)
 *     IPsecHandleSALookupFailure @ 0x140275F88 (IPsecHandleSALookupFailure.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x140276820 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecDestroyInboundPacketContext @ 0x1402769B4 (IPSecDestroyInboundPacketContext.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1402820F0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x140282D74 (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa(*a2);
    *a2 = 0LL;
  }
  return result;
}
