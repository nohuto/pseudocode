/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x140014B60
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     AleEdgeIFsCacheAction @ 0x14007EBA0 (AleEdgeIFsCacheAction.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAlePendOperation @ 0x1400AED60 (WfpAlePendOperation.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1400DC8F0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1401030C4 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x14012FCF4 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAlepAuthorizeSend @ 0x140142F40 (WfpAlepAuthorizeSend.c)
 *     WfpAleCreatePeerInformation @ 0x140155744 (WfpAleCreatePeerInformation.c)
 *     WfpAlepSecureSocketDelete @ 0x1401557C4 (WfpAlepSecureSocketDelete.c)
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x140170078 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     WfpAlepSetPeerTarget @ 0x140176E9C (WfpAlepSetPeerTarget.c)
 *     WfpAleInsertPeerInformation @ 0x14017CC80 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x14017DCC8 (WfpAleInsertCredentialInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x14017EFF8 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x140264310 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x140264AC4 (WfpAleAcquireFqbnFromToken.c)
 *     IPsecPacketStateCloneOutbound @ 0x1402787B0 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x140278A30 (IPsecPacketStateCloneInbound.c)
 *     IPSecCreateInboundPacketContext @ 0x14027FA60 (IPSecCreateInboundPacketContext.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027FD98 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecCreateOutboundSessionContext @ 0x1402800F8 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbx

  v3 = ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7) + a1;
  if ( !*(_BYTE *)(v3 + 176) )
    PplpLazyInitializeLookasideList(a1, v3 + 64);
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64));
  *a2 = v4;
  if ( v4 )
    return 0LL;
  result = WfpReportSysErrorAsNtStatus(v5, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  v7 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        (unsigned int)"WfpAllocateFromPerProcessorLookasideList",
        result);
    }
    return v7;
  }
  return result;
}
