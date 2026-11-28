/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     RngGetBufferRngPool @ 0x14001AE50 (RngGetBufferRngPool.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpInitializeRttEstimateTcb @ 0x14003AA70 (TcpInitializeRttEstimateTcb.c)
 *     TcpGetIsn @ 0x14003C2E4 (TcpGetIsn.c)
 *     IpNlpChecksumDatagram @ 0x14003CC60 (IpNlpChecksumDatagram.c)
 *     TcpComputeHashKey @ 0x14003CD20 (TcpComputeHashKey.c)
 *     TcpEncodeIpHash @ 0x14003CEF0 (TcpEncodeIpHash.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetInspectConnectComplete @ 0x1400BEF80 (InetInspectConnectComplete.c)
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpSelectRcvWndScaleFactor @ 0x140100320 (TcpSelectRcvWndScaleFactor.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140114510 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     McTemplateK0pqqu_EtwWriteTransfer @ 0x14011C890 (McTemplateK0pqqu_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012827C (InetTraceFailDataCore.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

PVOID __fastcall TcpCreateAndConnectTcbInspectConnectComplete(unsigned __int16 *SpinLock, int a2)
{
  int v4; // ecx
  KSPIN_LOCK v5; // rdi
  __int64 v6; // rax
  KSPIN_LOCK v7; // rcx
  char v8; // al
  unsigned int v9; // edx
  char v10; // cl
  unsigned int v11; // eax
  int v12; // eax
  _QWORD *v13; // rdx
  __int64 (__fastcall *v14)(__int64); // rax
  unsigned __int16 v15; // ax
  int v16; // edx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // eax
  __int16 v20; // r14
  __int64 v21; // r15
  __int64 v22; // rdi
  _QWORD *v23; // rax
  __int64 v24; // r13
  __int64 v25; // rsi
  int v26; // eax
  char *PartitionFromKey; // rax
  __int64 v28; // rdx
  KSPIN_LOCK *v29; // r13
  bool v30; // zf
  int inserted; // eax
  __int64 v32; // rdi
  KSPIN_LOCK v33; // rdx
  KSPIN_LOCK v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned __int64 v37; // r13
  int Isn; // eax
  __int64 v39; // rcx
  KSPIN_LOCK v40; // rdx
  ADDRESS_FAMILY v42; // di
  __int64 v43; // r14
  int v44; // esi
  int v45; // edi
  __int64 v46; // rax
  unsigned __int64 v47; // rdx
  int v48; // edi
  int v49; // ecx
  ADDRESS_FAMILY v50; // di
  bool v51; // r15
  __int64 v52; // r14
  int v53; // esi
  int v54; // edi
  __int64 v55; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v57; // edx
  unsigned __int64 v58; // r8
  _OWORD *ErrorLogEntry; // rax
  int v60; // [rsp+20h] [rbp-69h]
  int v61; // [rsp+20h] [rbp-69h]
  __int16 v62; // [rsp+28h] [rbp-61h]
  int v63; // [rsp+28h] [rbp-61h]
  char v64; // [rsp+30h] [rbp-59h]
  KIRQL v65; // [rsp+60h] [rbp-29h]
  KIRQL v66; // [rsp+60h] [rbp-29h]
  KIRQL v67; // [rsp+60h] [rbp-29h]
  unsigned __int8 v68; // [rsp+61h] [rbp-28h]
  __int64 Argument2; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v70[40]; // [rsp+70h] [rbp-19h]
  __int128 v71; // [rsp+98h] [rbp+Fh] BYREF

  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v71 = (unsigned __int64)SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (unsigned int)&v71,
      (_DWORD)SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v66 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v66);
    return (PVOID)TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  }
  v4 = *((_DWORD *)SpinLock + 44);
  *((_DWORD *)SpinLock + 40) = 2 * v4;
  *((_DWORD *)SpinLock + 50) = -1;
  *((_DWORD *)SpinLock + 49) = 10 * v4;
  TcpInitializeRttEstimateTcb((__int64)SpinLock);
  v5 = *((_QWORD *)SpinLock + 3);
  v6 = 192LL;
  if ( *(_DWORD *)(v5 + 192) == -2 )
    v6 = 188LL;
  if ( !*(_DWORD *)(v6 + v5) || (SpinLock[396] & 0x18) == 8 )
  {
    *((_BYTE *)SpinLock + 793) &= ~0x10u;
    v8 = 0;
  }
  else
  {
    v7 = *((_QWORD *)SpinLock + 3);
    *((_BYTE *)SpinLock + 793) = *((_BYTE *)SpinLock + 793) & 0xEF | 0x10;
    v8 = TcpSelectRcvWndScaleFactor(v7, SpinLock + 380);
    *((_DWORD *)SpinLock + 30) |= 0x400u;
  }
  *((_BYTE *)SpinLock + 801) = v8;
  v9 = *((_DWORD *)SpinLock + 190);
  v10 = v8;
  v11 = 0xFFFF << v8;
  *(_QWORD *)&v70[32] = 0LL;
  *(_QWORD *)&v70[24] = 6LL;
  if ( v9 >= v11 )
    v9 = v11;
  *(_QWORD *)v70 = 0LL;
  v12 = 1 << v10;
  if ( v9 > 1 << v10 )
    v12 = v9;
  v13 = (_QWORD *)*((_QWORD *)SpinLock + 4);
  *((_DWORD *)SpinLock + 190) = v12;
  Argument2 = *(_QWORD *)(v5 + 40);
  *(_QWORD *)&v70[8] = **(_QWORD **)(*v13 + 16LL);
  *(_QWORD *)&v70[16] = v13[2];
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v5 + 48) + 8LL);
  if ( v14 == IpNlpChecksumDatagram )
    v15 = IpNlpChecksumDatagram((__int64)&Argument2);
  else
    v15 = v14((__int64)&Argument2);
  v17 = *((_DWORD *)SpinLock + 189) << 8;
  SpinLock[91] = v15;
  v18 = v17 >> 8;
  *((_DWORD *)SpinLock + 136) = *((_DWORD *)SpinLock + 190);
  if ( v18 != TcpGlobalDefaultTemplate
    && dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
    && (byte_140236827 & 1) != 0 )
  {
    v71 = (unsigned __int64)SpinLock;
    McTemplateK0pqz_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      (unsigned int)&v71,
      (_DWORD)SpinLock,
      v18,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  LOBYTE(v62) = 1;
  v19 = TcpComputeHashKey(
          *((_QWORD *)SpinLock + 3),
          **((_QWORD **)SpinLock + 4),
          *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
          SpinLock[59],
          SpinLock[58],
          v62);
  v20 = SpinLock[58];
  v21 = SpinLock[59];
  v22 = *((_QWORD *)SpinLock + 3);
  *((_QWORD *)SpinLock + 8) = v19;
  v23 = (_QWORD *)*((_QWORD *)SpinLock + 4);
  v24 = v23[2];
  v25 = *(_QWORD *)(*v23 + 48LL);
  if ( !v25 )
    LODWORD(v25) = RtlComputeToeplitzHash(
                     &TcpToeplitzHashContext,
                     **(_QWORD **)(*v23 + 16LL),
                     *(unsigned __int16 *)(v22 + 72),
                     *(unsigned __int16 *)(v22 + 72));
  v26 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v24, *(unsigned __int16 *)(v22 + 72), 0LL);
  *((_QWORD *)SpinLock + 11) = (unsigned int)TcpEncodeIpHash((unsigned int)v25 ^ v26, v21, v20, v22) | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL) == 23 )
  {
    PartitionFromKey = TcpGetPartitionFromKey(*((_QWORD *)SpinLock + 8));
    RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v28, (char *)SpinLock + 444);
  }
  if ( (SpinLock[64] & 0x100) != 0 )
  {
    v65 = KfRaiseIrql(2u);
    LOWORD(v60) = SpinLock[59];
    v48 = InetInspectConnectComplete(
            SpinLock,
            *((_QWORD *)SpinLock + 113),
            *((_QWORD *)SpinLock + 4),
            SpinLock[58],
            v60,
            0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v48 < 0 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236821 & 8) != 0 )
      {
        v71 = (unsigned __int64)SpinLock;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
          (unsigned int)&v71,
          0,
          0LL,
          0,
          0LL,
          v48,
          0,
          0,
          (char)SpinLock,
          0);
      }
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      goto LABEL_49;
    }
    *((_DWORD *)SpinLock + 202) ^= *((_DWORD *)SpinLock + 202) & 0x100;
  }
  else
  {
    v65 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v29 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *((unsigned int *)SpinLock + 168));
  KeAcquireSpinLockAtDpcLevel(v29);
  LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = *((_BYTE *)SpinLock + 677) == 0;
  *((_BYTE *)SpinLock + 676) = 1;
  if ( !v30 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v71 = 0LL;
      if ( (byte_140236821 & 4) != 0 )
      {
        v49 = *((_DWORD *)SpinLock + 30) & 8;
        if ( v49 )
          v50 = 23;
        else
          v50 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        v51 = v49 != 0;
        v52 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                v49 != 0,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                SpinLock[59]);
        v71 = (unsigned __int64)SpinLock;
        v53 = SOCKADDR_SIZE(v50);
        v54 = SOCKADDR_SIZE(v50);
        v55 = InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 3),
                v51,
                **((_QWORD **)SpinLock + 4),
                SpinLock[58]);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_CANCEL_V1,
          (unsigned int)&v71,
          v54,
          v55,
          v53,
          v52,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    KeReleaseSpinLockFromDpcLevel(v29);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    goto LABEL_49;
  }
  KeReleaseSpinLockFromDpcLevel(v29);
  inserted = TcpInsertTcb(SpinLock, 0LL, (unsigned int)v21);
  v32 = (unsigned int)inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( (_DWORD)v32 == -1073741302 )
    {
      LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 3) + 128LL) + 192 * v32 + 20);
      if ( qword_140236468 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, 3221225994LL);
      KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount((unsigned int)v32, 0LL);
      v57 = 2073600000;
      v58 = MicrosecondCount / 0x3E8;
      if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
        v57 = 120000 << TcpTimeWaitCollisionLogs;
      if ( TcpTimeWaitCollisionLogTickCount
        && (int)v58 - TcpTimeWaitCollisionLogTickCount >= 0
        && (int)v58 - TcpTimeWaitCollisionLogTickCount - v57 < 0 )
      {
        KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
      }
      else
      {
        TcpTimeWaitCollisionLogTickCount = MicrosecondCount / 0x3E8;
        ++TcpTimeWaitCollisionLogs;
        KeReleaseSpinLockFromDpcLevel(&TcpTimeWaitCollisionSpinLock);
        ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
        if ( ErrorLogEntry )
        {
          *ErrorLogEntry = 0LL;
          ErrorLogEntry[1] = 0LL;
          ErrorLogEntry[2] = 0LL;
          *((_DWORD *)ErrorLogEntry + 3) = -2147479421;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
      }
    }
LABEL_49:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v65);
    return (PVOID)TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  }
  v33 = *((_QWORD *)SpinLock + 4);
  *(_WORD *)&v70[36] = 0;
  WORD1(Argument2) = 0;
  v34 = *((_QWORD *)SpinLock + 3);
  v35 = *(_QWORD *)v33;
  *(_OWORD *)&v70[20] = 0LL;
  HIDWORD(Argument2) = 1;
  LOWORD(Argument2) = *(_WORD *)(v34 + 24);
  v36 = *(_QWORD *)(v35 + 16);
  *(_OWORD *)&v70[4] = 0LL;
  *(_DWORD *)v70 = 3;
  *(_QWORD *)&v70[8] = *(_QWORD *)v36;
  *(_QWORD *)&v70[16] = *(_QWORD *)(v33 + 16);
  *(_DWORD *)&v70[24] = *((_DWORD *)SpinLock + 29);
  *(_DWORD *)&v70[28] = *(_DWORD *)(v36 + 8);
  *(_DWORD *)&v70[32] = *(_DWORD *)(v33 + 8);
  *(_DWORD *)&v70[36] = *(_DWORD *)(*(_QWORD *)(v35 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, &Argument2);
  v37 = TcpQueryMicrosecondCount((unsigned int)v21, 0LL) / 0x3E8uLL;
  Isn = TcpGetIsn(
          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 80LL),
          **(const void ***)(**((_QWORD **)SpinLock + 4) + 16LL),
          *(const void **)(*((_QWORD *)SpinLock + 4) + 16LL),
          SpinLock[58],
          SpinLock[59],
          *((_QWORD *)SpinLock + 8),
          v21,
          v37);
  *((_DWORD *)SpinLock + 205) = Isn;
  *((_DWORD *)SpinLock + 34) = Isn;
  *((_DWORD *)SpinLock + 35) = Isn;
  *((_DWORD *)SpinLock + 36) = Isn;
  *((_DWORD *)SpinLock + 39) = Isn;
  v39 = *(_QWORD *)(*((_QWORD *)SpinLock + 85) + 104LL);
  if ( (unsigned __int64)(v39 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v47 = (__int64)((unsigned __int128)(v39 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbInternal((_DWORD)SpinLock, 1, v47 + (v47 >> 63), v37, v21, 1);
  }
  v40 = *((_QWORD *)SpinLock + 3);
  ++*(_DWORD *)(*(_QWORD *)(v40 + 128) + 192 * v21);
  if ( dword_14022C424 )
  {
    if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v64 = *((_BYTE *)SpinLock + 801);
      v63 = *((_DWORD *)SpinLock + 136);
      v61 = *((_DWORD *)SpinLock + 35);
      v71 = (unsigned __int64)SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v40,
        (unsigned int)&v71,
        (_DWORD)SpinLock,
        v61,
        v63,
        v64);
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v71 = 0LL;
      if ( (byte_140236821 & 4) != 0 )
      {
        if ( (*((_DWORD *)SpinLock + 30) & 8) != 0 )
        {
          v42 = 23;
          v68 = 1;
        }
        else
        {
          v68 = 0;
          v42 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        }
        LOBYTE(v40) = (*((_DWORD *)SpinLock + 30) & 8) != 0;
        v43 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*((_QWORD *)SpinLock + 3) + 24LL),
                v40,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
                SpinLock[59]);
        v71 = (unsigned __int64)SpinLock;
        v44 = SOCKADDR_SIZE(v42);
        v45 = SOCKADDR_SIZE(v42);
        v46 = InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 3),
                v68,
                **((_QWORD **)SpinLock + 4),
                SpinLock[58]);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_TCB_PROCEEDING_V1,
          (unsigned int)&v71,
          v45,
          v46,
          v44,
          v43,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    __fastfail(0xEu);
  if ( *(_QWORD *)(*((_QWORD *)SpinLock + 85) + 312LL) )
  {
    if ( (int)TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock, 1, 0) < 0 )
    {
      v67 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v67);
      TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    }
  }
  else
  {
    TcpTcbSend((PKSPIN_LOCK)SpinLock);
  }
  return TcpDereferenceTcb((__int64)SpinLock);
}
