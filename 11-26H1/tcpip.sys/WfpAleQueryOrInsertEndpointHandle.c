/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AleInspectTcpDatagram
 *     AlepSetAcceptRedirectLayerMetadata
 *     InetInspectReceiveTcpDatagram
 *     RawSetSockOptEndpoint
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 *     TlShimSetStreamPacketLayerMetadata
 *     UdpSetSockOptEndpoint
 *     WfpAleAuthorizeConnect
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizeOrClassifyRaw
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleReauthorizeConnection
 *     WfpInspectReceiveControlShimV6
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpTlShimInspectFastLoopbackSendDatagram
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     WfpAleReferenceEndpoint_0
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WPP_SF_sd
 */

signed __int64 __fastcall WfpAleQueryOrInsertEndpointHandle(__int64 a1)
{
  signed __int64 result; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  int i; // edx
  signed __int64 v6; // rbx
  ULONG_PTR v7; // r8
  _RTL_DYNAMIC_HASH_TABLE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  result = 0LL;
  if ( a1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v3 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v4 = v3 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + endpointHandleTable + 64), &LockHandle);
    for ( i = 0; i <= *(_DWORD *)(v4 + 72); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v4 + 128) )
      {
        ;
      }
    }
    v6 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)(a1 + 536),
           *(_QWORD *)(v3 + endpointHandleTable + 424),
           0LL);
    if ( !v6 )
    {
      v6 = *(_QWORD *)(v3 + endpointHandleTable + 424);
      v7 = v6;
      *(_QWORD *)(v3 + endpointHandleTable + 424) = v6 + *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a1 + 528) = v6;
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + endpointHandleTable + 384);
      if ( !v6 )
      {
        v7 = -1LL;
        *(_QWORD *)(a1 + 528) = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v8, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 512), v7, 0LL) )
      {
        v10 = WfpReportSysErrorAsNtStatus(v9, "RtlCreateHashTable", -1073741801);
        if ( v10 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
          {
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0xFu,
              (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              "WfpHashtableInsert",
              v10);
          }
        }
      }
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v3 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint_0(a1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v6;
  }
  return result;
}
