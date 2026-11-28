/*
 * XREFs of InitializeEndpointContextFromParentContext @ 0x140010F50
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     InetInspectConnect @ 0x14003F1D0 (InetInspectConnect.c)
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400A4070 (QimMatchPolicyForTCPConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointDeactivate @ 0x1400A92E4 (AleNotifyEndpointDeactivate.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400BFA84 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpOptionalInitializeEndpoint @ 0x1400C2B90 (WfpOptionalInitializeEndpoint.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInitializeEndpointContextFromParentContext @ 0x1400DE8CC (WfpAleInitializeEndpointContextFromParentContext.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1400E1260 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     AleNotifyEndpointTeardown @ 0x1400EA520 (AleNotifyEndpointTeardown.c)
 *     WfpAleGetMyUserLuid @ 0x140123AAC (WfpAleGetMyUserLuid.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x1401254C0 (WfpTlShimInspectOutboundNetworkConnection.c)
 * Callees:
 *     WfpAleCopySecureSocketInfoFromParent @ 0x140019EF4 (WfpAleCopySecureSocketInfoFromParent.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleCopySecurityInformation @ 0x1400FE520 (WfpAleCopySecurityInformation.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x14013100C (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 *     WfpAleInitializeEpochContext @ 0x140151B34 (WfpAleInitializeEpochContext.c)
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(unsigned __int16 *SpinLock)
{
  KSPIN_LOCK v1; // rdi
  __int64 SecondaryAppMetaData; // rsi
  __int64 v3; // rbp
  bool v5; // zf
  KSPIN_LOCK v6; // rdi
  void *v7; // rcx
  KSPIN_LOCK v8; // rax
  void *v9; // rdi
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  KSPIN_LOCK v13; // [rsp+80h] [rbp+8h] BYREF

  v1 = 0LL;
  SecondaryAppMetaData = 0LL;
  v13 = 0LL;
  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( gAleDebugEnabled )
  {
    v11 = WfpPoolAllocNonPaged(43LL, 1281715265LL, &v13);
    v1 = v13;
    v3 = v11;
    if ( !v11 )
      WfpStringCchCopyA("InitializeEndpointContextFromParentContext", 43LL, v13);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  v5 = gAleDebugEnabled == 1;
  *((_QWORD *)SpinLock + 2) = KeGetCurrentThread();
  if ( v5 && !v3 )
    *((_QWORD *)SpinLock + 3) = v1;
  if ( (*((_DWORD *)SpinLock + 12) & 0x200) == 0 )
  {
    v6 = *((_QWORD *)SpinLock + 68);
    SpinLock[31] = *(_WORD *)(v6 + 62);
    *((_DWORD *)SpinLock + 126) = *(_DWORD *)(v6 + 504);
    *((_DWORD *)SpinLock + 152) ^= (*(_DWORD *)(v6 + 608) ^ *((_DWORD *)SpinLock + 152)) & 0x7FFFFFFF;
    *((_QWORD *)SpinLock + 88) = *(_QWORD *)(v6 + 704);
    v7 = *(void **)(v6 + 712);
    if ( v7 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v7, *(_QWORD *)(v6 + 720));
      if ( SecondaryAppMetaData )
        goto LABEL_18;
      *((_QWORD *)SpinLock + 90) = *(_QWORD *)(v6 + 720);
    }
    *((_DWORD *)SpinLock + 152) &= ~0x80000000;
    *((_DWORD *)SpinLock + 153) = *(_DWORD *)(v6 + 612);
    *(_DWORD *)(v6 + 284) = 0;
    _InterlockedAnd((volatile signed __int32 *)(v6 + 200), 0xFFFFFBFF);
    if ( (*(_DWORD *)(v6 + 48) & 0x2000) != 0 )
    {
      *((_DWORD *)SpinLock + 127) = *(_DWORD *)(v6 + 508);
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x2000u);
    }
    WfpAleCopySecureSocketInfoFromParent(v6, SpinLock);
    WfpAleCopySecurityInformation(v6, SpinLock);
    if ( (*((_DWORD *)SpinLock + 12) & 0x1000) == 0 )
    {
      _m_prefetchw(SpinLock + 24);
      if ( (_InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000u) & 0x1000) == 0 )
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 SpinLock[30],
                                 *((_DWORD *)SpinLock + 10),
                                 (*((_DWORD *)SpinLock + 12) & 0x10) != 0,
                                 0,
                                 0,
                                 (__int64)(SpinLock + 180));
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x200u);
    v8 = *(_QWORD *)(v6 + 448);
    if ( v8 )
    {
      *((_QWORD *)SpinLock + 56) = v8;
      *(_QWORD *)(v6 + 448) = 0LL;
    }
    if ( (*(_DWORD *)(v6 + 52) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x10000u);
    if ( (*(_DWORD *)(v6 + 56) & 4) != 0 )
      _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 4u);
  }
LABEL_18:
  v9 = 0LL;
  *((_QWORD *)SpinLock + 2) = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v9 = (void *)*((_QWORD *)SpinLock + 3);
    *((_QWORD *)SpinLock + 3) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v9 )
    ExFreePoolWithTag(v9, 0);
  if ( SecondaryAppMetaData )
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  return SecondaryAppMetaData;
}
