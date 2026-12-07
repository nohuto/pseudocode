/*
 * XREFs of WPP_SF_sd
 * Callers:
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsCacheAction
 *     AleEdgeIFsLookupCachedAction
 *     DetermineDiscardLayerId
 *     IpAttachNlClient
 *     IppRegisterNlClientReceiver
 *     IppStartFlc
 *     IppStartModules
 *     IppStartNlp
 *     IppStartNsip
 *     IppStopModules
 *     IppUpdateGlobalRwParameters
 *     IpSecSetSecurityContext
 *     IPsecVerifyFragment
 *     Ipv4AttachFlProvider
 *     Ipv6AttachFlProvider
 *     KfdDispatchDevCtl
 *     NlStartup
 *     ProcessInboundTransportLayerClassify
 *     ProcessRedirectLayerForNonNativeTCP
 *     SetFirewallAuditMetadata
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     WfpAleAcquirePeerInformation
 *     WfpAleAcquireProcessInformation
 *     WfpAleAcquireTokenInformationEx
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleAuthorizeSend
 *     WfpAleCaptureSecurityInformation
 *     WfpAleCaptureTokenAccessInformation
 *     WfpAleConnectAcceptIndicate
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleFastFindRemoteEndpoint
 *     WfpAleFastUdpInspection
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleGetEnterpriseIdAndPolicyFlags
 *     WfpAleGetServiceSidsFromToken
 *     WfpAleInsertEndpoint
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertTokenInformation
 *     WfpAlepAuthorizeSend
 *     WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify
 *     WfpAlepLookupPeerInformation
 *     WfpAlepLookupTokenInformationByUserTokenId
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleRequestEndpointDeleteNotification
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpCreateProcessNotifyRoutine
 *     WFPDatagramDataShimV4
 *     WFPDatagramDataShimV6
 *     WfpHashtableInsert
 *     WfpInsertModifiedIdCorrelationEntry
 *     WfpInspectReceiveControlShimV4
 *     WfpPoolAllocNonPaged
 *     WfppTaggedContextClone
 *     WfpReportError
 *     WfpReportSysErrorAsHResult
 *     WfpReportSysErrorAsNtStatus
 *     WfpReportSysErrorAsWinError
 *     WfpSignalIPsecDecryptCompleteInternal
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     _guard_dispatch_icall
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
    {
      ++v5;
    }
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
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
