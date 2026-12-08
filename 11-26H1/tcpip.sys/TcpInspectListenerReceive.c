/*
 * XREFs of TcpInspectListenerReceive
 * Callers:
 *     TcpListenerReceive
 *     TcpSynTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AleAcceptRedirectRecordDereference
 *     INETADDR_SETSOCKADDR
 *     InetInspectCleanupEndpoint
 *     InetInspectReceiveTcpDatagram
 *     IpNlpFilterDatagramBySessionInformation
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QimInspectCreateEndpoint
 *     QimMatchPolicyForTCPConnection
 *     TcpDiscardReceive
 *     TcpLogPacketDiscard
 *     WfpAleAuthorizeAccept
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

PKSPIN_LOCK __fastcall TcpInspectListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        SCOPE_ID **a4,
        __int64 a5,
        volatile signed __int32 *a6)
{
  volatile signed __int32 *v7; // r13
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *); // rax
  int v13; // eax
  __int16 v14; // di
  _DWORD *v15; // r13
  int Endpoint; // ebx
  int v17; // eax
  __int64 v18; // rdi
  __int16 v19; // cx
  PKSPIN_LOCK v20; // rbx
  __int16 v21; // r13
  __int64 v22; // rdx
  __int16 v23; // r9
  unsigned int *v24; // rax
  int *v25; // rbx
  int v26; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v28; // rax
  KSPIN_LOCK *v29; // r13
  int v30; // ebx
  _DWORD *v31; // rdi
  ULONG LowPart; // eax
  _DWORD *v33; // rcx
  _DWORD *v34; // rdi
  int v36; // ecx
  __int64 v37; // rax
  USHORT port; // r11
  __int64 v39; // r9
  __int64 v40; // r9
  _DWORD *v41; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v42; // r9d
  char *v43; // r8
  __int64 v44; // rdx
  char *v45; // rdi
  USHORT v46; // dx
  char *v47; // r8
  __int64 v48; // rax
  char *v49; // rbx
  __int64 v50; // rax
  UCHAR v51; // r12
  _KPROCESS *v52; // rsi
  _DWORD *v53; // rbx
  __int16 v54[4]; // [rsp+28h] [rbp-D8h]
  __int16 v55; // [rsp+28h] [rbp-D8h]
  __int16 v56[4]; // [rsp+28h] [rbp-D8h]
  char v57[8]; // [rsp+30h] [rbp-D0h]
  KIRQL v58; // [rsp+30h] [rbp-D0h]
  char v59[8]; // [rsp+30h] [rbp-D0h]
  int v60[2]; // [rsp+38h] [rbp-C8h]
  int v61[2]; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v62; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h] BYREF
  __int16 v64; // [rsp+80h] [rbp-80h]
  int Value; // [rsp+84h] [rbp-7Ch]
  __int64 v66; // [rsp+88h] [rbp-78h] BYREF
  __int64 v67; // [rsp+90h] [rbp-70h]
  __int64 v68; // [rsp+98h] [rbp-68h]
  unsigned int *v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+A8h] [rbp-58h]
  __int64 v71[2]; // [rsp+B0h] [rbp-50h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-40h] BYREF
  PKSPIN_LOCK v73[2]; // [rsp+D8h] [rbp-28h] BYREF
  GUID v74; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD Src[12]; // [rsp+100h] [rbp+0h] BYREF

  v7 = a6;
  v68 = a5;
  v67 = (__int64)a6;
  SpinLock = 0LL;
  if ( *(_QWORD *)(a1 + 48) == a3 )
  {
    v11 = *(_QWORD *)(a1 + 280);
  }
  else if ( a3 == *(_QWORD *)(a1 + 304) )
  {
    v11 = *(_QWORD *)(a1 + 296);
  }
  else
  {
    v11 = 0LL;
  }
  v71[0] = v11;
  v71[1] = (__int64)*a4;
  v12 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a3 + 48) + 48LL);
  if ( v12 == IpNlpFilterDatagramBySessionInformation )
  {
    v13 = IpNlpFilterDatagramBySessionInformation(v71);
  }
  else
  {
    v13 = v12(v71);
  }
  if ( !v13 )
  {
    goto LABEL_47;
  }
  v14 = *(_WORD *)(a3 + 24);
  v15 = *(_DWORD **)(a1 + 88);
  Endpoint = WfpAleEndpointCreationHandler(
               v15,
               v14,
               1,
               6,
               *(_KPROCESS **)(a1 + 56),
               *(struct _KTHREAD **)(a1 + 192),
               0LL,
               0LL,
               (volatile signed __int32 **)&SpinLock);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint((__int64)v15, (__int64)SpinLock, v14, 6);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin((__int64)SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
      SpinLock = 0LL;
    }
  }
  if ( dword_14022C424 )
  {
    v74 = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      v60[0] = Endpoint;
      *(_QWORD *)&v74.Data1 = a1;
      *(_DWORD *)v57 = Endpoint >= 0;
      *(_DWORD *)v54 = 16;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        &v74,
        a1,
        &SpinLock,
        *(_QWORD *)v54,
        *(_QWORD *)v57,
        *(_QWORD *)v60);
    }
  }
  if ( Endpoint )
  {
LABEL_78:
    v7 = (volatile signed __int32 *)v67;
LABEL_47:
    v37 = (__int64)*a4;
    port = *(_WORD *)(a2 + 2);
    SpinLock = 0LL;
    v39 = *(_QWORD *)(v37 + 32);
    if ( v39 )
    {
      v40 = *(_QWORD *)(v39 + 16);
      v41 = *(_DWORD **)v40;
      v42 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v40 + 8);
    }
    else
    {
      v42 = scopeid_unspecified.0;
      v41 = &in6addr_any;
      if ( *(_WORD *)(a3 + 24) != 23 )
      {
        v41 = &in4addr_any;
      }
    }
    v43 = (char *)InetSockAddrStorage;
    v44 = (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray)) << 7;
    v45 = (char *)InetSockAddrStorage + v44;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      INETADDR_SETSOCKADDR(0x17u, (PSOCKADDR)((char *)InetSockAddrStorage + v44), v41, (SCOPE_ID)v42, port);
    }
    else
    {
      *((_DWORD *)v45 + 1) = *v41;
      *(_WORD *)v45 = 2;
      *((_WORD *)v45 + 1) = port;
      *(_QWORD *)&v43[v44 | 8] = 0LL;
    }
    v46 = *(_WORD *)a2;
    v47 = (char *)InetSockAddrStorage;
    v48 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
    v49 = (char *)InetSockAddrStorage + v48;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      INETADDR_SETSOCKADDR(
        0x17u,
        (PSOCKADDR)((char *)InetSockAddrStorage + v48),
        *(const void **)&(*a4)[6].0,
        (*a4)[5],
        v46);
    }
    else
    {
      *((_DWORD *)v49 + 1) = **(_DWORD **)&(*a4)[6].0;
      *(_WORD *)v49 = 2;
      *((_WORD *)v49 + 1) = v46;
      *(_QWORD *)&v47[v48 | 8] = 0LL;
    }
    v50 = *(unsigned __int16 *)(a3 + 24);
    if ( (unsigned int)v50 >= 0x23 )
    {
      v51 = sockaddr_size[0];
    }
    else
    {
      v51 = sockaddr_size[v50];
    }
    v52 = *(_KPROCESS **)(a1 + 56);
    memset(Src, 0, sizeof(Src));
    if ( v45 && v51 )
    {
      memmove(Src, v45, v51);
    }
    if ( v49 && v51 )
    {
      memmove((char *)&Src[3] + 4, v49, v51);
    }
    LODWORD(Src[7]) = -1073741790;
    Src[11] = 0x400000001LL;
    Src[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v52 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v52);
      Src[10] = PsGetProcessStartKey(v52);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
    {
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    }
    v53 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + *(_DWORD *)TcpFailureTraceRingBuffer
             * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v53[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( v7 )
    {
      AleAcceptRedirectRecordDereference(v7);
    }
    return SpinLock;
  }
  v17 = InetInspectReceiveTcpDatagram(
          (_KSPIN_LOCK_QUEUE *)a1,
          (__int64)SpinLock,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          (__int64)*a4,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v17 != 1 )
  {
    if ( !v17 )
    {
      TcpDiscardReceive(a3, (__int64)*a4, *(_QWORD *)&(*a4)->0, 0, 0, -536853246);
    }
    InetInspectCleanupEndpoint(SpinLock);
    goto LABEL_78;
  }
  v18 = (__int64)*a4;
  v19 = *(_WORD *)(a2 + 2);
  v20 = SpinLock;
  v21 = *(_WORD *)a2;
  v22 = *(_QWORD *)&(*a4)[8].0;
  v23 = *(_WORD *)(a3 + 24);
  v62 = *(_BYTE *)(a2 + 12);
  Value = (*a4)[12].Value;
  v24 = *(unsigned int **)(v18 + 24);
  v64 = v19;
  v69 = v24;
  v70 = v22;
  v73[0] = SpinLock;
  LODWORD(v66) = 0;
  QimMatchPolicyForTCPConnection(SpinLock, v22, (__int64)v24, v23, v19, v21, v58);
  _InterlockedOr((volatile signed __int32 *)v20 + 162, 0x80u);
  v25 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v26 = *v25;
  if ( *v25 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v28 = v25 + 8;
LABEL_14:
    *v28 = DpcTimeCount;
    goto LABEL_15;
  }
  if ( !v26 )
  {
    *v25 = 3;
    v28 = v25 + 14;
    *(_OWORD *)(v25 + 14) = 0LL;
    *(_OWORD *)(v25 + 18) = 0LL;
    *(_OWORD *)(v25 + 22) = 0LL;
    *(_OWORD *)(v25 + 2) = 0LL;
    *(_OWORD *)(v25 + 6) = 0LL;
    *(_OWORD *)(v25 + 10) = 0LL;
    v25[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
  v36 = v26 - 2;
  if ( !v36 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v28 = v25 + 4;
    goto LABEL_14;
  }
  if ( v36 == 1 )
  {
    ++v25[26];
    v28 = v25 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
LABEL_15:
  v55 = v21;
  v29 = v73[0];
  Value = WfpAleAuthorizeAccept(
            v73[0],
            v70,
            v64,
            v69,
            *(_BYTE *)(v18 + 16) & 1,
            v55,
            Value,
            4 * (v62 >> 4),
            *(int ***)(v18 + 56),
            *(_DWORD *)(v18 + 64),
            *(NET_BUFFER_LIST **)(v18 + 8),
            v68,
            v67,
            &v66);
  if ( Value < 0 )
  {
    v30 = (v66 & 0x20000000) != 0 ? 3 : 0;
  }
  else
  {
    v30 = 1;
  }
  v31 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v31 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v33 = v31 + 8;
      v34 = v31 + 10;
      break;
    case 2:
      v33 = v31 + 4;
      v34 = v31 + 6;
      LowPart = SharedUserData.InterruptTime.LowPart;
      break;
    case 3:
      --v31[26];
      v33 = v31 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v31[26] )
      {
        *v31 = 0;
      }
      v34 = v31 + 16;
      break;
    default:
      goto LABEL_20;
  }
  *v34 += LowPart - *v33;
LABEL_20:
  if ( dword_14022C424 )
  {
    *(_OWORD *)v73 = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      v61[0] = Value;
      *(_DWORD *)v59 = v30;
      *(_DWORD *)v56 = 2;
      v73[0] = v29;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)v73,
        a1,
        v29,
        *(_QWORD *)v56,
        *(_QWORD *)v59,
        *(_QWORD *)v61);
    }
  }
  if ( v30 != 1 )
  {
    v7 = 0LL;
    if ( v30 == 3 )
    {
      *(_DWORD *)(*(_QWORD *)&(*a4)[2].0 + 140LL) = -1073741790;
    }
    TcpLogPacketDiscard(a3, (__int64 *)*a4, 32, -536853245);
    InetInspectCleanupEndpoint(SpinLock);
    goto LABEL_47;
  }
  return SpinLock;
}
