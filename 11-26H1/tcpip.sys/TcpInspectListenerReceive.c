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
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int16 v20; // cx
  PKSPIN_LOCK v21; // rbx
  __int16 v22; // r13
  __int64 v23; // rdx
  __int16 v24; // r9
  unsigned int *v25; // rax
  int *v26; // rbx
  int v27; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v29; // rax
  KSPIN_LOCK *v30; // r13
  int v31; // ebx
  _DWORD *v32; // rdi
  ULONG LowPart; // eax
  _DWORD *v34; // rcx
  _DWORD *v35; // rdi
  int v37; // ecx
  __int64 v38; // rdx
  __int64 v39; // rax
  USHORT port; // r11
  __int64 v41; // r9
  __int64 v42; // r9
  _DWORD *v43; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v44; // r9d
  char *v45; // r8
  __int64 v46; // rdx
  char *v47; // rdi
  USHORT v48; // dx
  char *v49; // r8
  __int64 v50; // rax
  char *v51; // rbx
  __int64 v52; // rax
  UCHAR v53; // r12
  _KPROCESS *v54; // rsi
  _DWORD *v55; // rbx
  __int16 v56[4]; // [rsp+28h] [rbp-D8h]
  __int16 v57; // [rsp+28h] [rbp-D8h]
  __int16 v58[4]; // [rsp+28h] [rbp-D8h]
  char v59[8]; // [rsp+30h] [rbp-D0h]
  KIRQL v60; // [rsp+30h] [rbp-D0h]
  char v61[8]; // [rsp+30h] [rbp-D0h]
  int v62[2]; // [rsp+38h] [rbp-C8h]
  int v63[2]; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v64; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h] BYREF
  __int16 v66; // [rsp+80h] [rbp-80h]
  int Value; // [rsp+84h] [rbp-7Ch]
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69; // [rsp+90h] [rbp-70h]
  __int64 v70; // [rsp+98h] [rbp-68h]
  unsigned int *v71; // [rsp+A0h] [rbp-60h]
  __int64 v72; // [rsp+A8h] [rbp-58h]
  __int64 v73[2]; // [rsp+B0h] [rbp-50h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-40h] BYREF
  PKSPIN_LOCK v75[2]; // [rsp+D8h] [rbp-28h] BYREF
  GUID v76; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD Src[12]; // [rsp+100h] [rbp+0h] BYREF

  v7 = a6;
  v70 = a5;
  v69 = (__int64)a6;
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
  v73[0] = v11;
  v73[1] = (__int64)*a4;
  v12 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a3 + 48) + 48LL);
  if ( v12 == IpNlpFilterDatagramBySessionInformation )
  {
    v13 = IpNlpFilterDatagramBySessionInformation(v73);
  }
  else
  {
    v13 = v12(v73);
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
    v76 = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      v62[0] = Endpoint;
      *(_QWORD *)&v76.Data1 = a1;
      *(_DWORD *)v59 = Endpoint >= 0;
      *(_DWORD *)v56 = 16;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        &v76,
        a1,
        &SpinLock,
        *(_QWORD *)v56,
        *(_QWORD *)v59,
        *(_QWORD *)v62);
    }
  }
  if ( Endpoint )
  {
LABEL_78:
    v7 = (volatile signed __int32 *)v69;
LABEL_47:
    v39 = (__int64)*a4;
    port = *(_WORD *)(a2 + 2);
    SpinLock = 0LL;
    v41 = *(_QWORD *)(v39 + 32);
    if ( v41 )
    {
      v42 = *(_QWORD *)(v41 + 16);
      v43 = *(_DWORD **)v42;
      v44 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v42 + 8);
    }
    else
    {
      v44 = scopeid_unspecified.0;
      v43 = &in6addr_any;
      if ( *(_WORD *)(a3 + 24) != 23 )
      {
        v43 = &in4addr_any;
      }
    }
    v45 = (char *)InetSockAddrStorage;
    v46 = (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray)) << 7;
    v47 = (char *)InetSockAddrStorage + v46;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      INETADDR_SETSOCKADDR(0x17u, (PSOCKADDR)((char *)InetSockAddrStorage + v46), v43, (SCOPE_ID)v44, port);
    }
    else
    {
      *((_DWORD *)v47 + 1) = *v43;
      *(_WORD *)v47 = 2;
      *((_WORD *)v47 + 1) = port;
      *(_QWORD *)&v45[v46 | 8] = 0LL;
    }
    v48 = *(_WORD *)a2;
    v49 = (char *)InetSockAddrStorage;
    v50 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
    v51 = (char *)InetSockAddrStorage + v50;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      INETADDR_SETSOCKADDR(
        0x17u,
        (PSOCKADDR)((char *)InetSockAddrStorage + v50),
        *(const void **)&(*a4)[6].0,
        (*a4)[5],
        v48);
    }
    else
    {
      *((_DWORD *)v51 + 1) = **(_DWORD **)&(*a4)[6].0;
      *(_WORD *)v51 = 2;
      *((_WORD *)v51 + 1) = v48;
      *(_QWORD *)&v49[v50 | 8] = 0LL;
    }
    v52 = *(unsigned __int16 *)(a3 + 24);
    if ( (unsigned int)v52 >= 0x23 )
    {
      v53 = sockaddr_size[0];
    }
    else
    {
      v53 = sockaddr_size[v52];
    }
    v54 = *(_KPROCESS **)(a1 + 56);
    memset(Src, 0, sizeof(Src));
    if ( v47 && v53 )
    {
      memmove(Src, v47, v53);
    }
    if ( v51 && v53 )
    {
      memmove((char *)&Src[3] + 4, v51, v53);
    }
    LODWORD(Src[7]) = -1073741790;
    Src[11] = 0x400000001LL;
    Src[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( v54 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v54);
      Src[10] = PsGetProcessStartKey(v54);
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
    v55 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + *(_DWORD *)TcpFailureTraceRingBuffer
             * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v55[2];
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
    InetInspectCleanupEndpoint(SpinLock, v18);
    goto LABEL_78;
  }
  v19 = (__int64)*a4;
  v20 = *(_WORD *)(a2 + 2);
  v21 = SpinLock;
  v22 = *(_WORD *)a2;
  v23 = *(_QWORD *)&(*a4)[8].0;
  v24 = *(_WORD *)(a3 + 24);
  v64 = *(_BYTE *)(a2 + 12);
  Value = (*a4)[12].Value;
  v25 = *(unsigned int **)(v19 + 24);
  v66 = v20;
  v71 = v25;
  v72 = v23;
  v75[0] = SpinLock;
  LODWORD(v68) = 0;
  QimMatchPolicyForTCPConnection(SpinLock, v23, (__int64)v25, v24, v20, v22, v60);
  _InterlockedOr((volatile signed __int32 *)v21 + 162, 0x80u);
  v26 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v27 = *v26;
  if ( *v26 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v29 = v26 + 8;
LABEL_14:
    *v29 = DpcTimeCount;
    goto LABEL_15;
  }
  if ( !v27 )
  {
    *v26 = 3;
    v29 = v26 + 14;
    *(_OWORD *)(v26 + 14) = 0LL;
    *(_OWORD *)(v26 + 18) = 0LL;
    *(_OWORD *)(v26 + 22) = 0LL;
    *(_OWORD *)(v26 + 2) = 0LL;
    *(_OWORD *)(v26 + 6) = 0LL;
    *(_OWORD *)(v26 + 10) = 0LL;
    v26[26] = 1;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
  v37 = v27 - 2;
  if ( !v37 )
  {
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v29 = v26 + 4;
    goto LABEL_14;
  }
  if ( v37 == 1 )
  {
    ++v26[26];
    v29 = v26 + 14;
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    goto LABEL_14;
  }
LABEL_15:
  v57 = v22;
  v30 = v75[0];
  Value = WfpAleAuthorizeAccept(
            v75[0],
            v72,
            v66,
            v71,
            *(_BYTE *)(v19 + 16) & 1,
            v57,
            Value,
            4 * (v64 >> 4),
            *(int ***)(v19 + 56),
            *(_DWORD *)(v19 + 64),
            *(NET_BUFFER_LIST **)(v19 + 8),
            v70,
            v69,
            &v68);
  if ( Value < 0 )
  {
    v31 = (v68 & 0x20000000) != 0 ? 3 : 0;
  }
  else
  {
    v31 = 1;
  }
  v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v32 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v34 = v32 + 8;
      v35 = v32 + 10;
      break;
    case 2:
      v34 = v32 + 4;
      v35 = v32 + 6;
      LowPart = SharedUserData.InterruptTime.LowPart;
      break;
    case 3:
      --v32[26];
      v34 = v32 + 14;
      LowPart = SharedUserData.InterruptTime.LowPart;
      if ( !v32[26] )
      {
        *v32 = 0;
      }
      v35 = v32 + 16;
      break;
    default:
      goto LABEL_20;
  }
  *v35 += LowPart - *v34;
LABEL_20:
  if ( dword_14022C424 )
  {
    *(_OWORD *)v75 = 0LL;
    if ( (unk_14023682C & 8) != 0 )
    {
      v63[0] = Value;
      *(_DWORD *)v61 = v31;
      *(_DWORD *)v58 = 2;
      v75[0] = v30;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)v75,
        a1,
        v30,
        *(_QWORD *)v58,
        *(_QWORD *)v61,
        *(_QWORD *)v63);
    }
  }
  if ( v31 != 1 )
  {
    v7 = 0LL;
    if ( v31 == 3 )
    {
      *(_DWORD *)(*(_QWORD *)&(*a4)[2].0 + 140LL) = -1073741790;
    }
    TcpLogPacketDiscard(a3, (__int64 *)*a4, 32, -536853245);
    InetInspectCleanupEndpoint(SpinLock, v38);
    goto LABEL_47;
  }
  return SpinLock;
}
