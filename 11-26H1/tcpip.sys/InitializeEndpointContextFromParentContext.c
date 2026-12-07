/*
 * XREFs of InitializeEndpointContextFromParentContext
 * Callers:
 *     AleInspectBindRequest
 *     AleInspectConnectRequest
 *     AleNotifyEndpointDeactivate
 *     AleNotifyEndpointTeardown
 *     InetInspectConnect
 *     IppInspectLocalDatagramsOut
 *     QimInspectBindEndpoint
 *     QimMatchPolicyForTCPConnection
 *     TcpEnqueueTcbSend
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpAleGetMyUserLuid
 *     WfpAleInitializeEndpointContextFromParentContext
 *     WfpAlepFlowEstablishedNotification
 *     WfpAleReauthorizeConnection
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 *     WfpOptionalInitializeEndpoint
 *     WfpProcessInTransportStackIndication
 *     WfpTlShimInspectOutboundNetworkConnection
 *     WfpTlShimInspectRecvTcpDatagram
 * Callees:
 *     WfpAleCopySecureSocketInfoFromParent
 *     WfpAleCopySecurityInformation
 *     WfpAleCreateSecondaryAppMetaData
 *     WfpAleInitializeEpochContext
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpStringCchCopyA
 */

__int64 __fastcall InitializeEndpointContextFromParentContext(PKSPIN_LOCK SpinLock)
{
  _BYTE *v1; // rdi
  __int64 SecondaryAppMetaData; // rsi
  __int64 v3; // rbp
  bool v5; // zf
  KSPIN_LOCK v6; // rdi
  void *v7; // rcx
  KSPIN_LOCK v8; // rax
  void *v9; // rdi
  __int64 v11; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  _BYTE *v13; // [rsp+80h] [rbp+8h] BYREF

  v1 = 0LL;
  SecondaryAppMetaData = 0LL;
  v13 = 0LL;
  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( gAleDebugEnabled )
  {
    v11 = WfpPoolAllocNonPaged(0x2BuLL, 'LelA', &v13);
    v1 = v13;
    v3 = v11;
    if ( !v11 )
    {
      WfpStringCchCopyA("InitializeEndpointContextFromParentContext", 0x2BuLL, v13);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  v5 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
  if ( v5 && !v3 )
  {
    SpinLock[3] = (KSPIN_LOCK)v1;
  }
  if ( (SpinLock[6] & 0x200) == 0 )
  {
    v6 = SpinLock[68];
    *((_WORD *)SpinLock + 31) = *(_WORD *)(v6 + 62);
    *((_DWORD *)SpinLock + 126) = *(_DWORD *)(v6 + 504);
    *((_DWORD *)SpinLock + 152) ^= (*(_DWORD *)(v6 + 608) ^ *((_DWORD *)SpinLock + 152)) & 0x7FFFFFFF;
    SpinLock[88] = *(_QWORD *)(v6 + 704);
    v7 = *(void **)(v6 + 712);
    if ( v7 )
    {
      SecondaryAppMetaData = WfpAleCreateSecondaryAppMetaData(v7, *(_QWORD *)(v6 + 720), SpinLock + 89);
      if ( SecondaryAppMetaData )
      {
        goto LABEL_18;
      }
      SpinLock[90] = *(_QWORD *)(v6 + 720);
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
    WfpAleCopySecureSocketInfoFromParent((_DWORD *)v6, (__int64)SpinLock);
    WfpAleCopySecurityInformation((_QWORD *)v6, SpinLock);
    if ( (SpinLock[6] & 0x1000) == 0 )
    {
      _m_prefetchw(SpinLock + 6);
      if ( (_InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000u) & 0x1000) == 0 )
      {
        SecondaryAppMetaData = WfpAleInitializeEpochContext(
                                 *((_WORD *)SpinLock + 30),
                                 *((_DWORD *)SpinLock + 10),
                                 (SpinLock[6] & 0x10) != 0,
                                 0,
                                 0,
                                 (__int64)(SpinLock + 45));
      }
    }
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x200u);
    v8 = *(_QWORD *)(v6 + 448);
    if ( v8 )
    {
      SpinLock[56] = v8;
      *(_QWORD *)(v6 + 448) = 0LL;
    }
    if ( (*(_DWORD *)(v6 + 52) & 0x10000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 13, 0x10000u);
    }
    if ( (*(_DWORD *)(v6 + 56) & 4) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 14, 4u);
    }
  }
LABEL_18:
  v9 = 0LL;
  SpinLock[2] = 0LL;
  if ( gAleDebugEnabled == 1 )
  {
    v9 = (void *)SpinLock[3];
    SpinLock[3] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( gAleDebugEnabled == 1 && v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( SecondaryAppMetaData )
  {
    WfpReportError(SecondaryAppMetaData, "InitializeEndpointContextFromParentContext");
  }
  return SecondaryAppMetaData;
}
