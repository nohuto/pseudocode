/*
 * XREFs of WPP_SF_sd @ 0x140079E10
 * Callers:
 *     AleEdgeIFsLookupCachedAction @ 0x140012900 (AleEdgeIFsLookupCachedAction.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpInspectReceiveControlShimV4 @ 0x140015200 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x1400172E0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x140041208 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleAcquirePeerInformation @ 0x140041480 (WfpAleAcquirePeerInformation.c)
 *     ShimIpPacketInV4 @ 0x140078170 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x140079500 (ShimIpPacketInV6.c)
 *     SetFirewallAuditMetadata @ 0x1400799E0 (SetFirewallAuditMetadata.c)
 *     WfppTaggedContextClone @ 0x140079CA0 (WfppTaggedContextClone.c)
 *     WfpAleAcquireTokenInformationEx @ 0x140079E90 (WfpAleAcquireTokenInformationEx.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     AleEdgeIFsCacheAction @ 0x14007EBA0 (AleEdgeIFsCacheAction.c)
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     DetermineDiscardLayerId @ 0x140090520 (DetermineDiscardLayerId.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleInsertProcessInformation @ 0x1400ABDE0 (WfpAleInsertProcessInformation.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400AEB54 (WfpAlepLookupTokenInformationByUserTokenId.c)
 *     WfpAleInsertTokenInformation @ 0x1400AF170 (WfpAleInsertTokenInformation.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400DEAA0 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DFE20 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1400E7000 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleConnectAcceptIndicate @ 0x1400E7510 (WfpAleConnectAcceptIndicate.c)
 *     WfpAleAuthorizeSend @ 0x1400E85F0 (WfpAleAuthorizeSend.c)
 *     WfpAleAcquireProcessInformation @ 0x1400EDE40 (WfpAleAcquireProcessInformation.c)
 *     WfpAleGetServiceSidsFromToken @ 0x1400F5D20 (WfpAleGetServiceSidsFromToken.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400FEFE0 (WfpInsertModifiedIdCorrelationEntry.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x140101940 (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify @ 0x14010EBF0 (WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify.c)
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x14010EDF4 (WfpSignalIPsecDecryptCompleteInternal.c)
 *     IpAttachNlClient @ 0x14012BAC0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x14012BD68 (IppRegisterNlClientReceiver.c)
 *     WfpReportSysErrorAsHResult @ 0x140131128 (WfpReportSysErrorAsHResult.c)
 *     Ipv6AttachFlProvider @ 0x140132A70 (Ipv6AttachFlProvider.c)
 *     WFPDatagramDataShimV4 @ 0x1401418C0 (WFPDatagramDataShimV4.c)
 *     WFPDatagramDataShimV6 @ 0x140141ED0 (WFPDatagramDataShimV6.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpAlepLookupPeerInformation @ 0x140144940 (WfpAlepLookupPeerInformation.c)
 *     IPsecVerifyFragment @ 0x1401475A0 (IPsecVerifyFragment.c)
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 *     IppStartNsip @ 0x14014F450 (IppStartNsip.c)
 *     WfpReportSysErrorAsWinError @ 0x14015149C (WfpReportSysErrorAsWinError.c)
 *     IppStartFlc @ 0x140187B20 (IppStartFlc.c)
 *     IppUpdateGlobalRwParameters @ 0x140187F78 (IppUpdateGlobalRwParameters.c)
 *     IppStartNlp @ 0x140196720 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x1401A27E0 (Ipv4AttachFlProvider.c)
 *     IppStopModules @ 0x140261AE8 (IppStopModules.c)
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
 *     IppStartModules @ 0x14028F4A8 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           va,
           4LL,
           0LL);
}
