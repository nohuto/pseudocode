/*
 * XREFs of WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140002C44 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140003D9C (WfpAlepAuthorizeOrClassifyRaw.c)
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x140034220 (TlShimSetStreamPacketLayerMetadata.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     TcpSetSockOptListener @ 0x14008443C (TcpSetSockOptListener.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     RawSetSockOptEndpoint @ 0x1400E3DF8 (RawSetSockOptEndpoint.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizePromiscuousMode @ 0x1400EBA88 (WfpAlepAuthorizePromiscuousMode.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x140112C00 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1401154A4 (WfpInspectReceiveControlShimV6.c)
 *     AlepSetAcceptRedirectLayerMetadata @ 0x1401753F4 (AlepSetAcceptRedirectLayerMetadata.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleReferenceEndpoint_0 @ 0x140014E7C (WfpAleReferenceEndpoint_0.c)
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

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
        ;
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
        v10 = WfpReportSysErrorAsNtStatus(v9, "RtlCreateHashTable", 3221225495LL);
        if ( v10 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15,
              (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
              (unsigned int)"WfpHashtableInsert",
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
