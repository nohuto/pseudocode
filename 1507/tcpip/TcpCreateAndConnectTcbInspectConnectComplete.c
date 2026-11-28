/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80
 * Callers:
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 * Callees:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002F110 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003E8E4 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     OlmNotifyTerminate @ 0x1C00B3958 (OlmNotifyTerminate.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 *     Template_qbqbp @ 0x1C01213BC (Template_qbqbp.c)
 *     Template_qqqqqq @ 0x1C01215BC (Template_qqqqqq.c)
 */

void __fastcall TcpCreateAndConnectTcbInspectConnectComplete(KSPIN_LOCK *SpinLock, int a2)
{
  KIRQL v4; // bl
  __int64 v5; // rdx
  KIRQL v6; // al
  KSPIN_LOCK v7; // r8
  KIRQL v8; // r12
  char v9; // dl
  ADDRESS_FAMILY v10; // r15
  int v11; // ecx
  ADDRESS_FAMILY v12; // bx
  bool v13; // r13
  __int64 v14; // rax
  _QWORD *v15; // rdi
  __int64 v16; // rsi
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // rax
  _QWORD *v24; // rdi
  __int64 v25; // rsi
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ebx
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // ecx
  KSPIN_LOCK v33; // rax
  ADDRESS_FAMILY v34; // r15
  int v35; // ecx
  ADDRESS_FAMILY v36; // bx
  bool v37; // r13
  KSPIN_LOCK v38; // rcx
  char v39; // dl
  KSPIN_LOCK v40; // rcx
  unsigned int v41; // edx
  char v42; // r8
  unsigned int v43; // r8d
  _QWORD *v44; // r9
  _QWORD *i; // rdx
  _QWORD *v46; // rcx
  PKSPIN_LOCK v47; // r14
  __int64 v48; // rax
  PKSPIN_LOCK *v49; // rcx
  unsigned __int64 MicrosecondCount; // r8
  int v51; // eax
  unsigned __int64 v52; // r8
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v54; // rbx
  _QWORD v55[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v56[2]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v57[2]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v58[2]; // [rsp+80h] [rbp+7h] BYREF

  if ( dword_1C01C00E4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v57[1] = 0LL;
    v57[0] = SpinLock;
    Template_pqq(
      (_DWORD)SpinLock,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)v57,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock);
    KeReleaseSpinLock(SpinLock, v4);
    LOBYTE(v5) = KeAcquireSpinLockRaiseToDpc(SpinLock);
    if ( !(unsigned int)OlmNotifyTerminate(SpinLock, v5) )
      TcpCloseTcbOlmNotifyTerminateComplete(SpinLock);
  }
  else
  {
    if ( !TcpEnableConnectionRateLimiting || (*((_DWORD *)SpinLock + 145) & 0x80u) != 0 )
      goto LABEL_7;
    v6 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
    v7 = SpinLock[3];
    v8 = v6;
    v9 = *(_BYTE *)(v7 + 40);
    if ( (v9 & 0x40) != 0 )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v10 = 23;
        v11 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        if ( v11 )
          v12 = 23;
        else
          v12 = *(_WORD *)(SpinLock[2] + 24);
        v13 = v11 != 0;
        if ( !v11 )
          v10 = *(_WORD *)(SpinLock[2] + 24);
        v14 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(SpinLock[2] + 24),
                ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(v7 + 16),
                *(_DWORD *)(v7 + 8),
                *((_WORD *)SpinLock + 57));
        v15 = (_QWORD *)SpinLock[3];
        v16 = v14;
        v55[0] = SpinLock;
        v55[1] = 0LL;
        v17 = SOCKADDR_SIZE(v12);
        LOBYTE(v18) = v13;
        v19 = v17;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v18, *v15, *((unsigned __int16 *)SpinLock + 56));
        v20 = SOCKADDR_SIZE(v10);
        Template_qbqbp(
          v22,
          (unsigned int)&TCP_CONNECT_TCB_SKIP_RATE_LIMIT,
          (unsigned int)v55,
          v20,
          v21,
          v19,
          v16,
          (char)v15);
      }
LABEL_26:
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v8);
LABEL_7:
      TcpCreateAndConnectTcbRateLimitComplete((unsigned __int16 *)SpinLock);
      return;
    }
    v32 = TcpCreateAndConnectTcbRateLimitDepth;
    if ( (unsigned int)TcpCreateAndConnectTcbRateLimitDepth <= 0xA )
    {
      *(_BYTE *)(v7 + 40) = v9 | 0x40;
      v33 = SpinLock[59];
      TcpCreateAndConnectTcbRateLimitDepth = v32 + 1;
      *(_BYTE *)(v33 + 83) = 1;
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
      {
        v34 = 23;
        v35 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
        if ( v35 )
          v36 = 23;
        else
          v36 = *(_WORD *)(SpinLock[2] + 24);
        v37 = v35 != 0;
        if ( !v35 )
          v34 = *(_WORD *)(SpinLock[2] + 24);
        v23 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(SpinLock[2] + 24),
                ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v24 = (_QWORD *)SpinLock[3];
        v25 = v23;
        v56[0] = SpinLock;
        v56[1] = 0LL;
        v26 = SOCKADDR_SIZE(v36);
        LOBYTE(v27) = v37;
        v28 = v26;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v27, *v24, *((unsigned __int16 *)SpinLock + 56));
        v29 = SOCKADDR_SIZE(v34);
        Template_qbqbp(
          v31,
          (unsigned int)&TCP_CONNECT_TCB_PASS_RATE_LIMIT,
          (unsigned int)v56,
          v29,
          v30,
          v28,
          v25,
          (char)v24);
      }
      goto LABEL_26;
    }
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80) != 0 )
    {
      v58[1] = 0LL;
      v58[0] = SpinLock;
      Template_qqqqqq(
        TcpCreateAndConnectTcbRateLimitDepth,
        (unsigned int)&TCP_SECURITY_RATE_LIMIT,
        (unsigned int)v58,
        0,
        0,
        SBYTE8(SecurityRod),
        0,
        0,
        TcpCreateAndConnectTcbRateLimitDepth);
    }
    v38 = SpinLock[3];
    v39 = 0;
    while ( v38 )
    {
      v39 ^= v38;
      v38 >>= 8;
    }
    v40 = SpinLock[75];
    v41 = v39 & 0x3F;
    v42 = 0;
    while ( v40 )
    {
      v42 ^= v40;
      v40 >>= 8;
    }
    ++DWORD2(SecurityRod);
    v43 = v42 & 0x3F;
    v44 = (char *)TcpCreateAndConnectTcbRateLimitPathQueue + 16 * v41;
    for ( i = (_QWORD *)*v44; i != v44; i = (_QWORD *)*i )
    {
      if ( *(i - 8) == SpinLock[3] )
        break;
    }
    v46 = (_QWORD *)i[1];
    *v46 = SpinLock + 11;
    i[1] = SpinLock + 11;
    SpinLock[11] = (KSPIN_LOCK)i;
    SpinLock[12] = (KSPIN_LOCK)v46;
    v47 = SpinLock + 22;
    v48 = TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * v43;
    v49 = *(PKSPIN_LOCK **)(v48 + 8);
    *v47 = v48;
    v47[1] = (KSPIN_LOCK)v49;
    if ( *v49 != (PKSPIN_LOCK)v48 )
      __fastfail(3u);
    *v49 = v47;
    *(_QWORD *)(v48 + 8) = v47;
    if ( DWORD2(SecurityRod) != 1 )
      goto LABEL_59;
    ++HIDWORD(SecurityRod);
    LODWORD(v49) = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(v49, 0LL);
    v51 = 2073600000;
    v52 = MicrosecondCount / 0x3E8;
    if ( 2073600000 >> TcpCreateAndConnectTcbRateLimitLogs >= 120000 )
      v51 = 120000 << TcpCreateAndConnectTcbRateLimitLogs;
    if ( !TcpCreateAndConnectTcbRateLimitLogTickCount
      || (int)v52 - TcpCreateAndConnectTcbRateLimitLogTickCount < 0
      || (int)v52 - TcpCreateAndConnectTcbRateLimitLogTickCount - v51 >= 0 )
    {
      TcpCreateAndConnectTcbRateLimitLogTickCount = v52;
      ++TcpCreateAndConnectTcbRateLimitLogs;
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v8);
      ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
      v54 = ErrorLogEntry;
      if ( ErrorLogEntry )
      {
        memset(ErrorLogEntry, 0, 0x30uLL);
        v54[3] = -2147479422;
        IoWriteErrorLogEntry(v54);
      }
    }
    else
    {
LABEL_59:
      KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v8);
    }
  }
}
