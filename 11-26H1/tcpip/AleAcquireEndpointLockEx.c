/*
 * XREFs of AleAcquireEndpointLockEx @ 0x14007AE90
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x140042188 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 *     WfpIsOffloadPossibleEx @ 0x140090D90 (WfpIsOffloadPossibleEx.c)
 *     AleHasRedirectRecordForFlow @ 0x1400A7E54 (AleHasRedirectRecordForFlow.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1400A8020 (WfpAleFreeRemoteEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1400AFF4C (AlepCreateRedirectRecord.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400BFA84 (WfpAleAuthorizeAcceptComplete.c)
 *     OptionalUpdateNonTcpAleState @ 0x1400C9260 (OptionalUpdateNonTcpAleState.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400DE9B0 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1400E0A98 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1400E6ED0 (WfpAleCancelEndpointDeleteNotification.c)
 *     InetInspectReevaluateOffload @ 0x1400EC720 (InetInspectReevaluateOffload.c)
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 *     WfpAleActivatePendedEndpoint @ 0x140103820 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleUpdateEndpointSaIds @ 0x140119034 (WfpAleUpdateEndpointSaIds.c)
 *     AleReleseDeactivateNotifyContext @ 0x1401199E0 (AleReleseDeactivateNotifyContext.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x140120BF0 (WfpAlepNotifyEndpointDeletion.c)
 *     AlepInitializeProxyMapping @ 0x140128BF8 (AlepInitializeProxyMapping.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x14012C4CC (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x14012F894 (WfpAlepQuerySecurity.c)
 *     WfpAlepEndpointCleanup @ 0x140130D30 (WfpAlepEndpointCleanup.c)
 *     WfpAlepSetSecurity @ 0x140142B38 (WfpAlepSetSecurity.c)
 *     AleEdgeIFsFlushCache @ 0x140144778 (AleEdgeIFsFlushCache.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1401530EC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     AlepCacheConnectionPolicyRecord @ 0x1401577A8 (AlepCacheConnectionPolicyRecord.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x140157ADC (WfpRepartitionRemoteEndPointbHashTable.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140158580 (WfpAleCloseRemoteEndpointConnection.c)
 *     AlepGetCachedConnectionPolicy @ 0x14016EC90 (AlepGetCachedConnectionPolicy.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14016EEAC (AlepInitializeConnectionPolicyMapping.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x14016EFA8 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     AleProxiedEndpointRegisterForExitingEndpoint @ 0x140174B70 (AleProxiedEndpointRegisterForExitingEndpoint.c)
 *     AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x140174BD0 (AleProxiedEndpointUnRegisterForExitingEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140175A50 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleOnProxyHandleChanged @ 0x140175C64 (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepDeletePeerTarget @ 0x1401767F8 (WfpAlepDeletePeerTarget.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 *     WfpAleEnumEndpoints @ 0x140177788 (WfpAleEnumEndpoints.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14019C408 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14019CFCC (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x14026B500 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402780A4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027CD34 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027DC2C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x140280C7C (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

struct _KTHREAD *__fastcall AleAcquireEndpointLockEx(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle, __int64 a3)
{
  __int64 v6; // rdi
  __int64 Pool2; // r15
  __int64 v8; // r14
  struct _KTHREAD *result; // rax
  bool v10; // zf
  __int64 v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx

  if ( !gAleDebugEnabled )
  {
    v6 = 0LL;
    Pool2 = 0LL;
LABEL_3:
    v8 = v6;
    goto LABEL_4;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( *(_BYTE *)(v12 + a3) );
  v6 = 0LL;
  Pool2 = ExAllocatePool2(64LL, v12 + 1, 1281715265LL);
  if ( !Pool2 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v13, (int)"ExAllocatePool2", -1073741801);
    if ( v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          v6);
        goto LABEL_3;
      }
    }
  }
  v8 = v6;
  if ( !v6 )
  {
    do
    {
      v10 = *(_BYTE *)(v11 + a3 + 1) == 0;
      ++v11;
    }
    while ( !v10 );
    WfpStringCchCopyA(a3, v11 + 1, Pool2);
  }
LABEL_4:
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  result = KeGetCurrentThread();
  v10 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)result;
  if ( v10 && !v8 )
    SpinLock[3] = Pool2;
  return result;
}
