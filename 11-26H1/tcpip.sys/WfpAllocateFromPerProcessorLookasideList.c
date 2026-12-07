/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList
 * Callers:
 *     AleEdgeIFsCacheAction
 *     InetInspectReceiveTcpDatagram
 *     InetStartInspectionModule
 *     IPSecCreateInboundPacketContext
 *     IPSecCreateOutboundSessionContext
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     TlShimDirectClassify
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleAllocateSecureSocketPolicy
 *     WfpAleCaptureKnownProcessFileName
 *     WfpAleCreatePeerInformation
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpAlePendOperation
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAlepSecureSocketDelete
 *     WfpAlepSetPeerTarget
 *     WfpAleSecureSocketAdd
 *     WfpCreateProcessNotifyRoutine
 *     WfpNlShimInspectForwardDatagram
 *     WfpProcessInTransportStackIndication
 *     WfpShimGetStorageForClassifyValues
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // rbx
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  v3 = ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7) + a1;
  if ( !*(_BYTE *)(v3 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v3 + 64);
  }
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64));
  *a2 = v4;
  if ( v4 )
  {
    return 0LL;
  }
  result = WfpReportSysErrorAsNtStatus(v5, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
  v7 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      v8 = result;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAllocateFromPerProcessorLookasideList",
        v8);
    }
    return v7;
  }
  return result;
}
