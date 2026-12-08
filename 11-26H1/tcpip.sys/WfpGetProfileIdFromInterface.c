/*
 * XREFs of WfpGetProfileIdFromInterface
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizePromiscuousMode
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeSend
 *     WfpIndicateSendControl
 *     WfpInspectReceiveControlShimV6
 *     WfpIsLayerOffloadPossible
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppInspectStartNeighborDiscovery
 *     WfpGetProfileIdFromPacketInbound
 *     WfpQueryForSingleProfile
 *     WfpQueryRealNextHopInterface
 */

__int64 __fastcall WfpGetProfileIdFromInterface(int **a1, __int16 a2, __int64 a3, char *a4, NET_BUFFER_LIST *a5)
{
  int *v5; // rdx
  unsigned int v6; // r15d
  int v10; // r14d
  unsigned int v11; // ecx
  int v12; // r12d
  int v13; // r13d
  int ThreadObjectCompartmentId; // esi
  KIRQL v15; // r12
  __int64 *v16; // rcx
  __int64 *i; // rbx
  KIRQL v18; // r12
  __int64 *j; // rax
  __int64 *v20; // rsi
  signed __int64 v21; // rax
  bool v22; // cc
  signed __int64 v23; // rax
  int v24; // esi
  KIRQL v25; // r12
  __int64 *v26; // rcx
  __int64 *k; // rbx
  KIRQL v28; // r12
  __int64 *m; // rcx
  __int64 *v30; // rsi
  signed __int64 v31; // rax
  signed __int64 v32; // rax
  unsigned int v33; // ebx
  unsigned int v34; // esi
  int v35; // r11d
  int v36; // r10d
  KIRQL CurrentIrql; // al
  int v38; // r14d
  IN6_ADDR *v39; // rcx
  int RealNextHopInterface; // eax
  __int64 v41; // [rsp+30h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v43; // [rsp+98h] [rbp+40h] BYREF
  PVOID Context; // [rsp+A8h] [rbp+50h] BYREF

  LOWORD(v43) = a2;
  v5 = a1[6];
  v6 = 0;
  Context = 0LL;
  if ( v5[3] != 131 )
  {
    if ( a4 || !a5 )
    {
      return *((unsigned int *)a1 + 14);
    }
    v10 = (int)a5->NetBufferListInfo[16];
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v43 = 0;
    LODWORD(v41) = 0;
    if ( !v10 )
    {
LABEL_53:
      v6 = v11;
LABEL_54:
      if ( !v13 && !v12 )
      {
        return *((unsigned int *)a1 + 14);
      }
      return v6;
    }
    ThreadObjectCompartmentId = **a1;
    if ( !ThreadObjectCompartmentId )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v15 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_140222750);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(&dword_140222750);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
      _InterlockedIncrement(&dword_140222750);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v16 = (__int64 *)(qword_140222740 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_14022273C - 1)));
    for ( i = (__int64 *)*v16; ; i = (__int64 *)*i )
    {
      if ( i == v16 )
      {
        _InterlockedDecrement(&dword_140222750);
        KeLowerIrql(v15);
        goto LABEL_27;
      }
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(i - 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement(&dword_140222750);
    KeLowerIrql(v15);
    if ( i != (__int64 *)48 )
    {
      v18 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)i + 28);
      if ( !KeTestSpinLock((PKSPIN_LOCK)i + 13) )
      {
        _InterlockedDecrement((volatile signed __int32 *)i + 28);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)i + 13, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)i + 28);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      for ( j = (__int64 *)i[15]; ; j = (__int64 *)*j )
      {
        if ( j == i + 15 )
        {
          v20 = 0LL;
          goto LABEL_22;
        }
        v20 = j - 22;
        if ( *((_DWORD *)j - 42) == v10 )
        {
          break;
        }
      }
      if ( _InterlockedIncrement64(j - 3) <= 1 )
      {
        __fastfail(0xEu);
      }
LABEL_22:
      _InterlockedDecrement((volatile signed __int32 *)i + 28);
      KeLowerIrql(v18);
      v21 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v22 = v21 <= 1;
      v23 = v21 - 1;
      if ( v22 )
      {
        if ( v23 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem(
          (PIO_WORKITEM)i[10],
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          i - 6);
      }
      if ( v20 )
      {
        v6 = *((_DWORD *)v20 + 14);
        LODWORD(v41) = 1;
        IppDereferenceInterface(v20);
      }
    }
LABEL_27:
    v24 = **a1;
    if ( !v24 )
    {
      v24 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    v25 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_140229150);
    if ( !KeTestSpinLock(&qword_140229148) )
    {
      _InterlockedDecrement(&dword_140229150);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_140229148, &LockHandle);
      _InterlockedIncrement(&dword_140229150);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v26 = (__int64 *)(qword_140229140 + 16LL * (v24 & (unsigned int)(dword_14022913C - 1)));
    for ( k = (__int64 *)*v26; ; k = (__int64 *)*k )
    {
      if ( k == v26 )
      {
        _InterlockedDecrement(&dword_140229150);
        KeLowerIrql(v25);
        goto LABEL_49;
      }
      if ( *((_DWORD *)k - 12) == v24 )
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(k - 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement(&dword_140229150);
    KeLowerIrql(v25);
    if ( k != (__int64 *)48 )
    {
      v28 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)k + 28);
      if ( !KeTestSpinLock((PKSPIN_LOCK)k + 13) )
      {
        _InterlockedDecrement((volatile signed __int32 *)k + 28);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)k + 13, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)k + 28);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      for ( m = (__int64 *)k[15]; ; m = (__int64 *)*m )
      {
        if ( m == k + 15 )
        {
          v30 = 0LL;
          goto LABEL_43;
        }
        v30 = m - 22;
        if ( *((_DWORD *)m - 42) == v10 )
        {
          break;
        }
      }
      if ( _InterlockedIncrement64(m - 3) <= 1 )
      {
        __fastfail(0xEu);
      }
LABEL_43:
      _InterlockedDecrement((volatile signed __int32 *)k + 28);
      KeLowerIrql(v28);
      v31 = _InterlockedExchangeAdd64(k - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v22 = v31 <= 1;
      v32 = v31 - 1;
      if ( v22 )
      {
        if ( v32 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem(
          (PIO_WORKITEM)k[10],
          (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          k - 6);
      }
      if ( v30 )
      {
        v33 = *((_DWORD *)v30 + 14);
        v43 = v33;
        v12 = 1;
        IppDereferenceInterface(v30);
        goto LABEL_50;
      }
    }
LABEL_49:
    v33 = v43;
    v12 = v43;
LABEL_50:
    v13 = v41;
    if ( (_DWORD)v41 )
    {
      if ( v12 )
      {
        goto LABEL_52;
      }
    }
    else
    {
      if ( !v12 )
      {
LABEL_52:
        v11 = v43;
        if ( v6 < v43 )
        {
          goto LABEL_54;
        }
        goto LABEL_53;
      }
      return v33;
    }
    return v6;
  }
  v34 = 0;
  if ( a4 )
  {
    if ( a3 )
    {
      v35 = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
    }
    else
    {
      v35 = 0;
    }
    v36 = v5[4];
    if ( v36 == 14 )
    {
      goto LABEL_70;
    }
    v39 = **(IN6_ADDR ***)(a3 + 16);
    if ( v36 == 13 )
    {
      if ( !IN6_IS_ADDR_ISATAP(v39) )
      {
        goto LABEL_70;
      }
    }
    else
    {
      if ( v36 != 11 )
      {
LABEL_78:
        if ( a1[6][4] == 14 )
        {
          return WfpQueryForSingleProfile((__int64)v39);
        }
        return v34;
      }
      if ( v39->u.Word[0] != 544 )
      {
        goto LABEL_70;
      }
    }
    LOBYTE(v43) = 0;
    RealNextHopInterface = WfpQueryRealNextHopInterface(v36, v39, v35, (__int64 *)&Context, (_LOCK_STATE_EX *)&v43);
    if ( RealNextHopInterface == -1073741275 )
    {
      v38 = -1073741790;
LABEL_71:
      v39 = (IN6_ADDR *)Context;
      if ( Context )
      {
        v34 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v38 == -1073741802 || v38 == -1073741267 )
      {
        IppInspectStartNeighborDiscovery((__int64)a4);
      }
      if ( v34 )
      {
        return v34;
      }
      goto LABEL_78;
    }
    if ( !RealNextHopInterface )
    {
      if ( !(_BYTE)v43 )
      {
        v38 = 0;
        goto LABEL_71;
      }
      IppDereferenceInterface(Context);
    }
LABEL_70:
    v41 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    v38 = IppInspectQueryRealNextHopInterfaceInternal(a4, 0LL, &Context, &v41, CurrentIrql < 2u);
    goto LABEL_71;
  }
  if ( a5 )
  {
    return WfpGetProfileIdFromPacketInbound(a1, (__int64)v5, (__int64)a5);
  }
  else
  {
    return 0LL;
  }
}
