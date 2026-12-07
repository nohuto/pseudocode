/*
 * XREFs of AleAcquireEndpointLockEx
 * Callers:
 *     AleEdgeIFsFlushCache
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleHasRedirectRecordForFlow
 *     AlepCacheConnectionPolicyRecord
 *     AlepCreateRedirectRecord
 *     AlepGetCachedConnectionPolicy
 *     AlepInitializeConnectionPolicyMapping
 *     AlepInitializeProxyMapping
 *     AleProxiedEndpointRegisterForExitingEndpoint
 *     AleProxiedEndpointUnRegisterForExitingEndpoint
 *     AleReleseDeactivateNotifyContext
 *     HandOffAuthFwIpsecStateToAleEntry
 *     InetInspectReevaluateOffload
 *     IPSecCopySecurityRealmIdToAleIPsecContext
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetSpecificTuplesFromEndptIfAvail
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 *     OptionalUpdateNonTcpAleState
 *     ProcessInboundTransportLayerClassify
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     WfpAleActivatePendedEndpoint
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleCancelEndpointDeleteNotification
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleEnumEndpoints
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleOnProxyHandleChanged
 *     WfpAlepDeletePeerTarget
 *     WfpAlepEndpointCleanup
 *     WfpAlepNotifyEndpointDeletion
 *     WfpAlepQuerySecurity
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleProcessSocketOption
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleRemoveSecurityRealmIdFromEndpoint
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 *     WfpAleStreamLayerChanged
 *     WfpAleUpdateEndpointSaIds
 *     WfpGetEpochContext
 *     WfpIsOffloadPossibleEx
 *     WfpProcessOutTransportStackIndication
 *     WfpRepartitionRemoteEndPointbHashTable
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 *     WPP_SF_sd
 */

struct _KTHREAD *__fastcall AleAcquireEndpointLockEx(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle, _BYTE *a3)
{
  __int64 v6; // rdi
  _BYTE *Pool2; // r15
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
  {
    ++v12;
  }
  while ( a3[v12] );
  v6 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + 1, 'LelA');
  if ( !Pool2 )
  {
    v6 = WfpReportSysErrorAsNtStatus(v13, "ExAllocatePool2", -1073741801);
    if ( v6 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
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
      v10 = a3[++v11] == 0;
    }
    while ( !v10 );
    WfpStringCchCopyA(a3, v11 + 1, Pool2);
  }
LABEL_4:
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  result = KeGetCurrentThread();
  v10 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)result;
  if ( v10 && !v8 )
  {
    SpinLock[3] = (KSPIN_LOCK)Pool2;
  }
  return result;
}
