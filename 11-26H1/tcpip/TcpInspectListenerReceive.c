/*
 * XREFs of TcpInspectListenerReceive @ 0x1400A2AC0
 * Callers:
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDiscardReceive @ 0x140006760 (TcpDiscardReceive.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1400A2940 (IpNlpFilterDatagramBySessionInformation.c)
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1400A3D10 (QimInspectCreateEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400A4070 (QimMatchPolicyForTCPConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 *     AleAcceptRedirectRecordDereference @ 0x140156AD4 (AleAcceptRedirectRecordDereference.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

PKSPIN_LOCK __fastcall TcpInspectListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // r13
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *); // rax
  int v13; // eax
  unsigned __int16 v14; // di
  __int64 v15; // r13
  int Endpoint; // ebx
  int v17; // eax
  __int64 v18; // rdi
  __int16 v19; // cx
  PKSPIN_LOCK v20; // rbx
  __int16 v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rax
  int *v24; // rbx
  int v25; // ecx
  __int64 DpcTimeCount; // rcx
  _QWORD *v27; // rax
  KSPIN_LOCK *v28; // r13
  int v29; // ebx
  _DWORD *v30; // rdi
  ULONG v31; // eax
  _DWORD *v32; // rcx
  _DWORD *v33; // rdi
  int v35; // ecx
  __int64 v36; // rax
  __int16 v37; // r11
  __int64 v38; // r9
  __int64 v39; // r9
  __int128 *v40; // rcx
  int Value; // r9d
  char *v42; // r8
  __int64 v43; // rdx
  char *v44; // rdi
  __int16 v45; // dx
  char *v46; // r8
  __int64 v47; // rax
  char *v48; // rbx
  __int64 v49; // rax
  UCHAR v50; // r12
  struct _KPROCESS *v51; // rsi
  _DWORD *v52; // rbx
  __int16 v53; // [rsp+28h] [rbp-D8h]
  char v54; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v55; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h] BYREF
  __int16 v57; // [rsp+80h] [rbp-80h]
  int v58; // [rsp+84h] [rbp-7Ch]
  __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  __int64 v60; // [rsp+90h] [rbp-70h]
  __int64 v61; // [rsp+98h] [rbp-68h]
  __int64 v62; // [rsp+A0h] [rbp-60h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  __int64 v64[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-40h] BYREF
  PKSPIN_LOCK v66[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v67; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD Src[12]; // [rsp+100h] [rbp+0h] BYREF

  v7 = a6;
  v61 = a5;
  v60 = a6;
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
  v64[0] = v11;
  v64[1] = *a4;
  v12 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a3 + 48) + 48LL);
  if ( v12 == IpNlpFilterDatagramBySessionInformation )
    v13 = IpNlpFilterDatagramBySessionInformation(v64);
  else
    v13 = v12(v64);
  if ( !v13 )
    goto LABEL_47;
  v14 = *(_WORD *)(a3 + 24);
  v15 = *(_QWORD *)(a1 + 88);
  Endpoint = WfpAleEndpointCreationHandler(
               v15,
               v14,
               1,
               6,
               *(_QWORD *)(a1 + 56),
               *(_QWORD *)(a1 + 192),
               0LL,
               0LL,
               (__int64)&SpinLock);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(v15, SpinLock, v14, 6LL);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(SpinLock);
      WfpAleEndpointTeardownHandler(SpinLock);
      SpinLock = 0LL;
    }
  }
  if ( dword_14022C424 )
  {
    v67 = 0LL;
    if ( (byte_14023682C & 8) != 0 )
    {
      *(_QWORD *)&v67 = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)&v67,
        a1,
        (__int64)&SpinLock,
        16,
        Endpoint >= 0,
        Endpoint);
    }
  }
  if ( Endpoint )
  {
LABEL_78:
    v7 = v60;
LABEL_47:
    v36 = *a4;
    v37 = *(_WORD *)(a2 + 2);
    SpinLock = 0LL;
    v38 = *(_QWORD *)(v36 + 32);
    if ( v38 )
    {
      v39 = *(_QWORD *)(v38 + 16);
      v40 = *(__int128 **)v39;
      Value = *(_DWORD *)(v39 + 8);
    }
    else
    {
      Value = scopeid_unspecified.Value;
      v40 = (__int128 *)&in6addr_any;
      if ( *(_WORD *)(a3 + 24) != 23 )
        v40 = (__int128 *)&in4addr_any;
    }
    v42 = (char *)InetSockAddrStorage;
    v43 = (__int64)(2 * HIDWORD(KeGetPcr()[1].LockArray)) << 7;
    v44 = (char *)InetSockAddrStorage + v43;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      INETADDR_SETSOCKADDR(23, (__int64)InetSockAddrStorage + v43, v40, Value, v37);
    }
    else
    {
      *((_DWORD *)v44 + 1) = *(_DWORD *)v40;
      *(_WORD *)v44 = 2;
      *((_WORD *)v44 + 1) = v37;
      *(_QWORD *)&v42[v43 | 8] = 0LL;
    }
    v45 = *(_WORD *)a2;
    v46 = (char *)InetSockAddrStorage;
    v47 = (2 * HIDWORD(KeGetPcr()[1].LockArray) + 1LL) << 7;
    v48 = (char *)InetSockAddrStorage + v47;
    if ( *(_WORD *)(a3 + 24) == 23 )
    {
      INETADDR_SETSOCKADDR(23, (__int64)InetSockAddrStorage + v47, *(__int128 **)(*a4 + 24), *(_DWORD *)(*a4 + 20), v45);
    }
    else
    {
      *((_DWORD *)v48 + 1) = **(_DWORD **)(*a4 + 24);
      *(_WORD *)v48 = 2;
      *((_WORD *)v48 + 1) = v45;
      *(_QWORD *)&v46[v47 | 8] = 0LL;
    }
    v49 = *(unsigned __int16 *)(a3 + 24);
    if ( (unsigned int)v49 >= 0x23 )
      v50 = sockaddr_size[0];
    else
      v50 = sockaddr_size[v49];
    v51 = *(struct _KPROCESS **)(a1 + 56);
    memset(Src, 0, sizeof(Src));
    if ( v44 && v50 )
      memmove(Src, v44, v50);
    if ( v48 && v50 )
      memmove((char *)&Src[3] + 4, v48, v50);
    LODWORD(Src[7]) = -1073741790;
    Src[11] = 0x400000001LL;
    Src[8] = MEMORY[0xFFFFF78000000014];
    if ( v51 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v51);
      Src[10] = PsGetProcessStartKey(v51);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    v52 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + *(_DWORD *)TcpFailureTraceRingBuffer
             * (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v52[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( v7 )
      AleAcceptRedirectRecordDereference(v7);
    return SpinLock;
  }
  v17 = InetInspectReceiveTcpDatagram(
          (struct _KSPIN_LOCK_QUEUE *)a1,
          (__int64)SpinLock,
          *(_WORD *)(a3 + 24),
          *(_WORD *)(a2 + 2),
          *(_WORD *)a2,
          0LL,
          *a4,
          1,
          4 * (*(unsigned __int8 *)(a2 + 12) >> 4),
          0LL);
  if ( v17 != 1 )
  {
    if ( !v17 )
      TcpDiscardReceive(a3, (__int64 *)*a4, *(__int64 **)*a4, 0, 0, 0xE0004502);
    InetInspectCleanupEndpoint(SpinLock);
    goto LABEL_78;
  }
  v18 = *a4;
  v19 = *(_WORD *)(a2 + 2);
  v20 = SpinLock;
  v21 = *(_WORD *)a2;
  v22 = *(_QWORD *)(*a4 + 32);
  v55 = *(_BYTE *)(a2 + 12);
  v58 = *(_DWORD *)(*a4 + 48);
  v23 = *(_QWORD *)(v18 + 24);
  v57 = v19;
  v62 = v23;
  v63 = v22;
  v66[0] = SpinLock;
  LODWORD(v59) = 0;
  QimMatchPolicyForTCPConnection(SpinLock, v19, v21, v54);
  _InterlockedOr((volatile signed __int32 *)v20 + 162, 0x80u);
  v24 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v25 = *v24;
  if ( *v24 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v27 = v24 + 8;
LABEL_14:
    *v27 = DpcTimeCount;
    goto LABEL_15;
  }
  if ( !v25 )
  {
    *v24 = 3;
    v27 = v24 + 14;
    *(_OWORD *)(v24 + 14) = 0LL;
    *(_OWORD *)(v24 + 18) = 0LL;
    *(_OWORD *)(v24 + 22) = 0LL;
    *(_OWORD *)(v24 + 2) = 0LL;
    *(_OWORD *)(v24 + 6) = 0LL;
    *(_OWORD *)(v24 + 10) = 0LL;
    v24[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_14;
  }
  v35 = v25 - 2;
  if ( !v35 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v27 = v24 + 4;
    goto LABEL_14;
  }
  if ( v35 == 1 )
  {
    ++v24[26];
    v27 = v24 + 14;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_14;
  }
LABEL_15:
  v53 = v21;
  v28 = v66[0];
  v58 = WfpAleAuthorizeAccept(
          v66[0],
          *(_BYTE *)(v18 + 16) & 1,
          v53,
          v58,
          4 * (v55 >> 4),
          *(_QWORD *)(v18 + 56),
          *(_DWORD *)(v18 + 64),
          *(_QWORD *)(v18 + 8),
          v61,
          v60,
          (__int64)&v59);
  if ( v58 < 0 )
    v29 = (v59 & 0x20000000) != 0 ? 3 : 0;
  else
    v29 = 1;
  v30 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v30 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v31 = WatchdogInformation.DpcTimeCount;
      v32 = v30 + 8;
      v33 = v30 + 10;
      break;
    case 2:
      v32 = v30 + 4;
      v33 = v30 + 6;
      v31 = MEMORY[0xFFFFF78000000008];
      break;
    case 3:
      --v30[26];
      v32 = v30 + 14;
      v31 = MEMORY[0xFFFFF78000000008];
      if ( !v30[26] )
        *v30 = 0;
      v33 = v30 + 16;
      break;
    default:
      goto LABEL_20;
  }
  *v33 += v31 - *v32;
LABEL_20:
  if ( dword_14022C424 )
  {
    *(_OWORD *)v66 = 0LL;
    if ( (byte_14023682C & 8) != 0 )
    {
      v66[0] = v28;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)v66,
        a1,
        (__int64)v28,
        2,
        v29,
        v58);
    }
  }
  if ( v29 != 1 )
  {
    v7 = 0LL;
    if ( v29 == 3 )
      *(_DWORD *)(*(_QWORD *)(*a4 + 8) + 140LL) = -1073741790;
    TcpLogPacketDiscard(a3, (_QWORD *)*a4, 0x20u, -536853245);
    InetInspectCleanupEndpoint(SpinLock);
    goto LABEL_47;
  }
  return SpinLock;
}
