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
  __int64 v42; // rdx
  int v44; // ecx
  KSPIN_LOCK v45; // rax
  ADDRESS_FAMILY v46; // di
  IN_ADDR *v47; // r14
  int v48; // esi
  int v49; // edi
  IN_ADDR *v50; // rax
  unsigned __int64 v51; // rdx
  KIRQL v52; // al
  char v53; // cl
  unsigned __int16 v54; // r9
  __int64 v55; // r8
  __int64 v56; // rdx
  int v57; // edi
  int v58; // ecx
  ADDRESS_FAMILY v59; // di
  char v60; // r15
  IN_ADDR *v61; // r14
  int v62; // esi
  int v63; // edi
  IN_ADDR *v64; // rax
  unsigned __int64 MicrosecondCount; // rax
  int v66; // edx
  unsigned __int64 v67; // r8
  _OWORD *ErrorLogEntry; // rax
  int v69; // edi
  char v70[8]; // [rsp+20h] [rbp-69h]
  char v71[8]; // [rsp+20h] [rbp-69h]
  __int16 v72; // [rsp+28h] [rbp-61h]
  char v73[8]; // [rsp+28h] [rbp-61h]
  __int64 v74; // [rsp+30h] [rbp-59h]
  __int64 v75; // [rsp+30h] [rbp-59h]
  __int64 v76; // [rsp+38h] [rbp-51h]
  __int64 v77; // [rsp+40h] [rbp-49h]
  KIRQL v78; // [rsp+60h] [rbp-29h] BYREF
  char v79[7]; // [rsp+61h] [rbp-28h] BYREF
  __int64 Argument2; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v81[40]; // [rsp+70h] [rbp-19h]
  unsigned __int128 v82; // [rsp+98h] [rbp+Fh] BYREF

  v78 = 0;
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0)
    && (Microsoft_Windows_TCPIPEnableBits & 2) != 0 )
  {
    v82 = (unsigned __int64)SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_INSPECT_CONNECT_COMPLETE_EVENT,
      (const GUID *)&v82,
      SpinLock,
      a2,
      0);
  }
  if ( a2 < 0 )
  {
    v78 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpShutdownTcb(SpinLock, a2, 0, 9u);
    KeReleaseSpinLock(SpinLock, v78);
    return TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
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
  *(_QWORD *)&v81[32] = 0LL;
  *(_QWORD *)&v81[24] = 6LL;
  if ( v9 >= v11 )
  {
    v9 = v11;
  }
  *(_QWORD *)v81 = 0LL;
  v12 = 1 << v10;
  if ( v9 > 1 << v10 )
  {
    v12 = v9;
  }
  v13 = (_QWORD *)SpinLock[4];
  *((_DWORD *)SpinLock + 190) = v12;
  Argument2 = *(_QWORD *)(v5 + 40);
  *(_QWORD *)&v81[8] = **(_QWORD **)(*v13 + 16LL);
  *(_QWORD *)&v81[16] = v13[2];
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
    *(_DWORD *)v70 = v18;
    v82 = (unsigned __int64)SpinLock;
    McTemplateK0pqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v16,
      (const GUID *)&v82,
      SpinLock,
      *(_QWORD *)v70,
      L"Updating Template Connect Inspect completed.");
  }
  LOBYTE(v72) = 1;
  v19 = TcpComputeHashKey(
          SpinLock[3],
          *(_QWORD *)SpinLock[4],
          *(_QWORD *)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 59),
          *((_WORD *)SpinLock + 58),
          v72);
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
    v79[0] = 0;
    v52 = KfRaiseIrql(2u);
    v53 = *((_BYTE *)SpinLock + 798);
    v54 = *((_WORD *)SpinLock + 58);
    v55 = SpinLock[4];
    v56 = SpinLock[113];
    v78 = v52;
    LOBYTE(v77) = (v53 & 0x20) != 0;
    LOBYTE(v76) = *((_BYTE *)SpinLock + 796) < 0x40u;
    v57 = InetInspectConnectComplete(
            (__int64)SpinLock,
            v56,
            v55,
            v54,
            *((_WORD *)SpinLock + 59),
            0,
            v74,
            v76,
            v77,
            (__int64)v79);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v57 < 0 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_140236821 & 8) != 0 )
      {
        v82 = (unsigned __int64)SpinLock;
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE_V1,
          (const GUID *)&v82,
          0,
          0LL,
          0,
          0LL,
          v57,
          0,
          0,
          (char)SpinLock,
          0);
      }
      TcpShutdownTcb(SpinLock, v57, 0, 0xCu);
      goto LABEL_49;
    }
    *((_DWORD *)SpinLock + 202) ^= (*((_DWORD *)SpinLock + 202) ^ ((unsigned __int8)v79[0] << 8)) & 0x100;
  }
  else
  {
    v78 = KeAcquireSpinLockRaiseToDpc(SpinLock);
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
      v82 = 0LL;
      if ( (unk_140236821 & 4) != 0 )
      {
        v58 = SpinLock[15] & 8;
        if ( v58 )
        {
          v59 = 23;
        }
        else
        {
          v59 = *(_WORD *)(SpinLock[3] + 24);
        }
        v60 = v58 != 0;
        v61 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v58 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v82 = (unsigned __int64)SpinLock;
        v62 = SOCKADDR_SIZE(v59);
        v63 = SOCKADDR_SIZE(v59);
        v64 = InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v60,
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_CANCEL_V1,
          (const GUID *)&v82,
          v63,
          (__int64)v64,
          v62,
          (__int64)v61,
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
      v66 = 2073600000;
      v67 = MicrosecondCount / 0x3E8;
      if ( 2073600000 >> TcpTimeWaitCollisionLogs >= 120000 )
      {
        v66 = 120000 << TcpTimeWaitCollisionLogs;
      }
      if ( TcpTimeWaitCollisionLogTickCount
        && (int)v67 - TcpTimeWaitCollisionLogTickCount >= 0
        && (int)v67 - TcpTimeWaitCollisionLogTickCount - v66 < 0 )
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
    KeReleaseSpinLock(SpinLock, v78);
    return TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
  }
  v33 = SpinLock[4];
  *(_WORD *)&v81[36] = 0;
  WORD1(Argument2) = 0;
  v34 = SpinLock[3];
  v35 = *(_QWORD *)v33;
  *(_OWORD *)&v81[20] = 0LL;
  HIDWORD(Argument2) = 1;
  LOWORD(Argument2) = *(_WORD *)(v34 + 24);
  v36 = *(_QWORD *)(v35 + 16);
  *(_OWORD *)&v81[4] = 0LL;
  *(_DWORD *)v81 = 3;
  *(_QWORD *)&v81[8] = *(_QWORD *)v36;
  *(_QWORD *)&v81[16] = *(_QWORD *)(v33 + 16);
  *(_DWORD *)&v81[24] = *((_DWORD *)SpinLock + 29);
  *(_DWORD *)&v81[28] = *(_DWORD *)(v36 + 8);
  *(_DWORD *)&v81[32] = *(_DWORD *)(v33 + 8);
  *(_DWORD *)&v81[36] = *(_DWORD *)(*(_QWORD *)(v35 + 8) + 8LL);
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
    v51 = (__int64)((unsigned __int128)(v39 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbInternal((__int64)SpinLock, 1, v51 + (v51 >> 63), v37, v21, 1);
  }
  v40 = SpinLock[3];
  ++*(_DWORD *)(*(_QWORD *)(v40 + 128) + 192 * v21);
  if ( dword_14022C424 )
  {
    if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      LOBYTE(v75) = *((_BYTE *)SpinLock + 801);
      *(_DWORD *)v73 = *((_DWORD *)SpinLock + 136);
      *(_DWORD *)v71 = *((_DWORD *)SpinLock + 35);
      v82 = (unsigned __int64)SpinLock;
      McTemplateK0pqqu_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v40,
        (const GUID *)&v82,
        SpinLock,
        *(_QWORD *)v71,
        *(_QWORD *)v73,
        v75);
    }
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
    {
      v82 = 0LL;
      if ( (unk_140236821 & 4) != 0 )
      {
        v44 = SpinLock[15] & 8;
        if ( v44 )
        {
          v46 = 23;
          v79[0] = 1;
        }
        else
        {
          v45 = SpinLock[3];
          v79[0] = 0;
          v46 = *(_WORD *)(v45 + 24);
        }
        v47 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(SpinLock[3] + 24),
                v44 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[4] + 16),
                *(SCOPE_ID *)(SpinLock[4] + 8),
                *((_WORD *)SpinLock + 59));
        v82 = (unsigned __int64)SpinLock;
        v48 = SOCKADDR_SIZE(v46);
        v49 = SOCKADDR_SIZE(v46);
        v50 = InetFormatLocalSockAddrAtDispatchLevel(
                SpinLock[3],
                v79[0],
                *(_QWORD *)SpinLock[4],
                *((_WORD *)SpinLock + 58));
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CONNECT_TCB_PROCEEDING_V1,
          (const GUID *)&v82,
          v49,
          (__int64)v50,
          v48,
          (__int64)v47,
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
    v69 = TcpEnqueueTcbSend(SpinLock, v41 + 280, 0, &v78, 1, 0);
    if ( v69 < 0 )
    {
      v78 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      TcpShutdownTcb(SpinLock, v69, 0, 0xFu);
      KeReleaseSpinLock(SpinLock, v78);
      TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    }
  }
  else
  {
    TcpTcbSend(SpinLock, v78, v21, v37);
  }
  return TcpDereferenceTcb((__int64)SpinLock, v42);
}
