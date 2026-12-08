/*
 * XREFs of TcpCreateAndConnectTcbInspectConnectComplete
 * Callers:
 *     TcpContinueCreateAndConnect
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetInspectConnectComplete
 *     InetTraceFailDataCore
 *     IpNlpChecksumDatagram
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqu_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     RngGetBufferRngPool
 *     SOCKADDR_SIZE
 *     TcpCloseTcb
 *     TcpComputeHashKey
 *     TcpDereferenceTcb
 *     TcpEncodeIpHash
 *     TcpEnqueueTcbSend
 *     TcpGetIsn
 *     TcpGetPartitionFromKey
 *     TcpInitializeRttEstimateTcb
 *     TcpInsertTcb
 *     TcpQueryMicrosecondCount
 *     TcpSelectRcvWndScaleFactor
 *     TcpShutdownTcb
 *     TcpStartTimerTcbInternal
 *     TcpTcbSend
 */

PVOID __fastcall TcpCreateAndConnectTcbInspectConnectComplete(PKSPIN_LOCK SpinLock, int a2)
{
  int v4; // ecx
  KSPIN_LOCK v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  unsigned int v9; // edx
  unsigned __int8 v10; // cl
  unsigned int v11; // eax
  int v12; // eax
  _QWORD *v13; // rdx
  __int64 (__fastcall *v14)(__int64); // rax
  __int16 v15; // ax
  __int64 v16; // rdx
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
  __int64 v40; // rdx
  KSPIN_LOCK v41; // rdx
  int v43; // ecx
  KSPIN_LOCK v44; // rax
  ADDRESS_FAMILY v45; // di
  IN_ADDR *v46; // r14
  int v47; // esi
  int v48; // edi
  IN_ADDR *v49; // rax
  unsigned __int64 v50; // rdx
  KIRQL v51; // al
  char v52; // cl
  unsigned __int16 v53; // r9
  __int64 v54; // r8
  __int64 v55; // rdx
  int v56; // edi
  int v57; // ecx
  ADDRESS_FAMILY v58; // di
  char v59; // r15
  IN_ADDR *v60; // r14
  int v61; // esi
  int v62; // edi
  IN_ADDR *v63; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v65; // edx
  unsigned __int64 v66; // r8
  _OWORD *ErrorLogEntry; // rax
  int v68; // edi
  char v69[8]; // [rsp+20h] [rbp-69h]
  char v70[8]; // [rsp+20h] [rbp-69h]
  __int16 v71; // [rsp+28h] [rbp-61h]
  char v72[8]; // [rsp+28h] [rbp-61h]
  __int64 v73; // [rsp+30h] [rbp-59h]
  __int64 v74; // [rsp+30h] [rbp-59h]
  __int64 v75; // [rsp+38h] [rbp-51h]
  __int64 v76; // [rsp+40h] [rbp-49h]
  KIRQL v77; // [rsp+60h] [rbp-29h] BYREF
  char v78[7]; // [rsp+61h] [rbp-28h] BYREF
  __int64 Argument2; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v80[40]; // [rsp+70h] [rbp-19h]
  unsigned __int128 v81; // [rsp+98h] [rbp+Fh] BYREF

  v77 = 0;
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v81 = (unsigned __int64)SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (const GUID *)&v81,
      SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v77 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock, a2, 0, 9u);
    KeReleaseSpinLock(SpinLock, v77);
    return TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
  }
  v4 = *((_DWORD *)SpinLock + 44);
  *((_DWORD *)SpinLock + 40) = 2 * v4;
  *((_DWORD *)SpinLock + 50) = -1;
  *((_DWORD *)SpinLock + 49) = 10 * v4;
  TcpInitializeRttEstimateTcb((__int64)SpinLock);
  v5 = SpinLock[3];
  v6 = 192LL;
  if ( *(_DWORD *)(v5 + 192) == -2 )
  {
    v6 = 188LL;
  }
  if ( !*(_DWORD *)(v6 + v5) || (SpinLock[99] & 0x18) == 8 )
  {
    *((_BYTE *)SpinLock + 793) &= ~0x10u;
    v8 = 0;
  }
  else
  {
    v7 = SpinLock[3];
    *((_BYTE *)SpinLock + 793) = *((_BYTE *)SpinLock + 793) & 0xEF | 0x10;
    v8 = TcpSelectRcvWndScaleFactor(v7, (__int64)(SpinLock + 95));
    *((_DWORD *)SpinLock + 30) |= 0x400u;
  }
  *((_BYTE *)SpinLock + 801) = v8;
  v9 = *((_DWORD *)SpinLock + 190);
  v10 = v8;
  v11 = 0xFFFF << v8;
  *(_QWORD *)&v80[32] = 0LL;
  *(_QWORD *)&v80[24] = 6LL;
  if ( v9 >= v11 )
  {
    v9 = v11;
  }
  *(_QWORD *)v80 = 0LL;
  v12 = 1 << v10;
  if ( v9 > 1 << v10 )
  {
    v12 = v9;
  }
  v13 = (_QWORD *)SpinLock[4];
  *((_DWORD *)SpinLock + 190) = v12;
  Argument2 = *(_QWORD *)(v5 + 40);
  *(_QWORD *)&v80[8] = **(_QWORD **)(*v13 + 16LL);
  *(_QWORD *)&v80[16] = v13[2];
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v5 + 48) + 8LL);
  if ( v14 == IpNlpChecksumDatagram )
  {
    v15 = IpNlpChecksumDatagram((__int64)&Argument2);
  }
  else
  {
    v15 = v14((__int64)&Argument2);
  }
  v17 = *((_DWORD *)SpinLock + 189) << 8;
  *((_WORD *)SpinLock + 91) = v15;
  v18 = v17 >> 8;
  *((_DWORD *)SpinLock + 136) = *((_DWORD *)SpinLock + 190);
  if ( v18 != TcpGlobalDefaultTemplate
    && dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
    && (unk_140236827 & 1) != 0 )
  {
    *(_DWORD *)v69 = v18;
    v81 = (unsigned __int64)SpinLock;
    McTemplateK0pqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      (const GUID *)&v81,
      SpinLock,
      *(_QWORD *)v69,
      L"Updating Template Connect Inspect completed.");
  }
  LOBYTE(v71) = 1;
  v19 = TcpComputeHashKey(
          SpinLock[3],
          *(_QWORD *)SpinLock[4],
          *(_QWORD *)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 59),
          *((_WORD *)SpinLock + 58),
          v71);
  v20 = *((_WORD *)SpinLock + 58);
  v21 = *((unsigned __int16 *)SpinLock + 59);
  v22 = SpinLock[3];
  SpinLock[8] = v19;
  v23 = (_QWORD *)SpinLock[4];
  v24 = v23[2];
  v25 = *(_QWORD *)(*v23 + 48LL);
  if ( !v25 )
  {
    LODWORD(v25) = RtlComputeToeplitzHash(
                     (__int64)&TcpToeplitzHashContext,
                     **(_QWORD **)(*v23 + 16LL),
                     *(unsigned __int16 *)(v22 + 72),
                     *(unsigned __int16 *)(v22 + 72));
  }
  v26 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v24, *(unsigned __int16 *)(v22 + 72), 0LL);
  SpinLock[11] = (unsigned int)TcpEncodeIpHash((unsigned int)v25 ^ v26, v21, v20, v22) | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(SpinLock[3] + 24) == 23 )
  {
    PartitionFromKey = TcpGetPartitionFromKey(SpinLock[8]);
    RngGetBufferRngPool((__int64)(PartitionFromKey + 80), v28, (char *)SpinLock + 444);
  }
  if ( (SpinLock[16] & 0x100) != 0 )
  {
    v78[0] = 0;
    v51 = KfRaiseIrql(2u);
    v52 = *((_BYTE *)SpinLock + 798);
    v53 = *((_WORD *)SpinLock + 58);
    v54 = SpinLock[4];
    v55 = SpinLock[113];
    v77 = v51;
    LOBYTE(v76) = (v52 & 0x20) != 0;
    LOBYTE(v75) = *((_BYTE *)SpinLock + 796) < 0x40u;
    v56 = InetInspectConnectComplete(
            (__int64)SpinLock,
            v55,
            v54,
            v53,
            *((_WORD *)SpinLock + 59),
            0,
            v73,
            v75,
            v76,
            (__int64)v78);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v56 < 0 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236821 & 8) != 0 )
      {
        v81 = (unsigned __int64)SpinLock;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
          (const GUID *)&v81,
          0,
          0LL,
          0,
          0LL,
          v56,
          0,
          0,
          (char)SpinLock,
          0);
      }
      TcpShutdownTcb(SpinLock, v56, 0, 0xCu);
      goto LABEL_49;
    }
    *((_DWORD *)SpinLock + 202) ^= (*((_DWORD *)SpinLock + 202) ^ ((unsigned __int8)v78[0] << 8)) & 0x100;
  }
  else
  {
    v77 = KeAcquireSpinLockRaiseToDpc(SpinLock);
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
      v81 = 0LL;
      if ( (unk_140236821 & 4) != 0 )
      {
        v57 = SpinLock[15] & 8;
        if ( v57 )
        {
          v58 = 23;
        }
        else
        {
          v58 = *(_WORD *)(SpinLock[3] + 24);
        }
        v59 = v57 != 0;
        v60 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v57 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v81 = (unsigned __int64)SpinLock;
        v61 = SOCKADDR_SIZE(v58);
        v62 = SOCKADDR_SIZE(v58);
        v63 = InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v59,
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_CANCEL_V1,
          (const GUID *)&v81,
          v62,
          (__int64)v63,
          v61,
          (__int64)v60,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    KeReleaseSpinLockFromDpcLevel(v29);
    TcpShutdownTcb(SpinLock, -1073741536, 0, 0xDu);
    goto LABEL_49;
  }
  KeReleaseSpinLockFromDpcLevel(v29);
  inserted = TcpInsertTcb((__int64)SpinLock, 0LL, v21);
  v32 = (unsigned int)inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb(SpinLock, inserted, 0, 0x10u);
    if ( (_DWORD)v32 == -1073741302 )
    {
      LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[3] + 128) + 192 * v32 + 20);
      if ( qword_140236468 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, -1073741302);
      }
      KeAcquireSpinLockAtDpcLevel(&TcpTimeWaitCollisionSpinLock);
      MicrosecondCount = TcpQueryMicrosecondCount(v32, 0);
      v65 = 2073600000;
      v66 = MicrosecondCount / 0x3E8;
      if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
      {
        v65 = 120000 << TcpTimeWaitCollisionLogs;
      }
      if ( TcpTimeWaitCollisionLogTickCount
        && (int)v66 - TcpTimeWaitCollisionLogTickCount >= 0
        && (int)v66 - TcpTimeWaitCollisionLogTickCount - v65 < 0 )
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
    KeReleaseSpinLock(SpinLock, v77);
    return TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
  }
  v33 = SpinLock[4];
  *(_WORD *)&v80[36] = 0;
  WORD1(Argument2) = 0;
  v34 = SpinLock[3];
  v35 = *(_QWORD *)v33;
  *(_OWORD *)&v80[20] = 0LL;
  HIDWORD(Argument2) = 1;
  LOWORD(Argument2) = *(_WORD *)(v34 + 24);
  v36 = *(_QWORD *)(v35 + 16);
  *(_OWORD *)&v80[4] = 0LL;
  *(_DWORD *)v80 = 3;
  *(_QWORD *)&v80[8] = *(_QWORD *)v36;
  *(_QWORD *)&v80[16] = *(_QWORD *)(v33 + 16);
  *(_DWORD *)&v80[24] = *((_DWORD *)SpinLock + 29);
  *(_DWORD *)&v80[28] = *(_DWORD *)(v36 + 8);
  *(_DWORD *)&v80[32] = *(_DWORD *)(v33 + 8);
  *(_DWORD *)&v80[36] = *(_DWORD *)(*(_QWORD *)(v35 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, &Argument2);
  v37 = TcpQueryMicrosecondCount(v21, 0) / 0x3E8;
  Isn = TcpGetIsn(
          *(_QWORD *)(SpinLock[3] + 80),
          **(const void ***)(*(_QWORD *)SpinLock[4] + 16LL),
          *(const void **)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59),
          SpinLock[8],
          v21,
          v37);
  *((_DWORD *)SpinLock + 205) = Isn;
  *((_DWORD *)SpinLock + 34) = Isn;
  *((_DWORD *)SpinLock + 35) = Isn;
  *((_DWORD *)SpinLock + 36) = Isn;
  *((_DWORD *)SpinLock + 39) = Isn;
  v39 = *(_QWORD *)(SpinLock[85] + 104);
  if ( (unsigned __int64)(v39 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v50 = (__int64)((unsigned __int128)(v39 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbInternal((__int64)SpinLock, 1, v50 + (v50 >> 63), v37, v21, 1);
  }
  v40 = SpinLock[3];
  ++*(_DWORD *)(*(_QWORD *)(v40 + 128) + 192 * v21);
  if ( dword_14022C424 )
  {
    if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      LOBYTE(v74) = *((_BYTE *)SpinLock + 801);
      *(_DWORD *)v72 = *((_DWORD *)SpinLock + 136);
      *(_DWORD *)v70 = *((_DWORD *)SpinLock + 35);
      v81 = (unsigned __int64)SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v40,
        (const GUID *)&v81,
        SpinLock,
        *(_QWORD *)v70,
        *(_QWORD *)v72,
        v74);
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v81 = 0LL;
      if ( (unk_140236821 & 4) != 0 )
      {
        v43 = SpinLock[15] & 8;
        if ( v43 )
        {
          v45 = 23;
          v78[0] = 1;
        }
        else
        {
          v44 = SpinLock[3];
          v78[0] = 0;
          v45 = *(_WORD *)(v44 + 24);
        }
        v46 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v43 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v81 = (unsigned __int64)SpinLock;
        v47 = SOCKADDR_SIZE(v45);
        v48 = SOCKADDR_SIZE(v45);
        v49 = InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v78[0],
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_PROCEEDING_V1,
          (const GUID *)&v81,
          v48,
          (__int64)v49,
          v47,
          (__int64)v46,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  v41 = SpinLock[85];
  if ( *(_QWORD *)(v41 + 312) )
  {
    v68 = TcpEnqueueTcbSend(SpinLock, v41 + 280, 0, &v77, 1, 0);
    if ( v68 < 0 )
    {
      v77 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      TcpShutdownTcb(SpinLock, v68, 0, 0xFu);
      KeReleaseSpinLock(SpinLock, v77);
      TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend(SpinLock, v77, v21, v37);
  }
  return TcpDereferenceTcb((__int64)SpinLock);
}
