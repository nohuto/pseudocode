/*
 * XREFs of InetInspectReceiveDatagram @ 0x1400C5BF0
 * Callers:
 *     RawDeliverDatagrams @ 0x140005790 (RawDeliverDatagrams.c)
 *     UdpCreateMessageIndications @ 0x14013024C (UdpCreateMessageIndications.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleFastUdpInspection @ 0x1400C6210 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1400C7D78 (ProcessAleForTcpFastPath.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1400E1260 (WfpAleCanPermitTcpDatagramGroup.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        KSPIN_LOCK *a1,
        KSPIN_LOCK *a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  unsigned int v13; // esi
  __int64 v14; // r12
  int *v15; // r14
  int v16; // ecx
  __int64 DpcTimeCount; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  char v20; // dl
  int v21; // r10d
  char v22; // di
  __int64 v23; // rax
  __int64 v24; // rdx
  PKSPIN_LOCK v25; // rbp
  _DWORD *v26; // rbx
  ULONG v27; // eax
  __int64 v28; // rcx
  __int64 v30; // rcx
  int v31; // ecx
  _DWORD *v32; // rbx
  int v33; // eax
  int v34; // edi
  PKSPIN_LOCK SpinLock[2]; // [rsp+A8h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-70h] BYREF

  SpinLock[0] = a2;
  v13 = 1;
  v14 = 18LL;
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = 12LL;
LABEL_3:
    *(_QWORD *)&v15[v18] = DpcTimeCount;
    goto LABEL_4;
  }
  if ( !v16 )
  {
    *v15 = 3;
    *(_OWORD *)(v15 + 14) = 0LL;
    v18 = 18LL;
    *(_OWORD *)(v15 + 18) = 0LL;
    *(_OWORD *)(v15 + 22) = 0LL;
    *(_OWORD *)(v15 + 2) = 0LL;
    *(_OWORD *)(v15 + 6) = 0LL;
    *(_OWORD *)(v15 + 10) = 0LL;
    v15[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
  v31 = v16 - 2;
  if ( !v31 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v18 = 8LL;
    goto LABEL_3;
  }
  if ( v31 == 1 )
  {
    ++v15[26];
    v18 = 18LL;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_3;
  }
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17
      && (unsigned __int8)WfpAleFastUdpInspection(SpinLock[0], a5, a6, 0, 0, *(_QWORD *)(a8 + 8), *(_BYTE *)(a8 + 17)) )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( SpinLock[0] && (SpinLock[0][6] & 0x10) != 0 )
    goto LABEL_11;
  if ( a3 == 2 )
  {
    if ( (unsigned __int8)KfdIsV4InTransportFastEmpty() )
    {
      v34 = 0;
      goto LABEL_47;
    }
LABEL_11:
    v13 = WfpProcessInTransportStackIndication(
            a4,
            a3,
            a5,
            a6,
            *(_QWORD *)(a8 + 32),
            *(_QWORD *)(a8 + 24),
            *(_QWORD *)(a8 + 56),
            *(_DWORD *)(a8 + 64),
            *(_BYTE *)(a8 + 16) & 1,
            *(_DWORD *)(a8 + 48),
            a11,
            a10,
            a8,
            0,
            *(_QWORD *)(a8 + 8),
            0LL,
            SpinLock[0],
            0);
LABEL_12:
    v19 = *(_QWORD *)(a8 + 8);
    v20 = *(_BYTE *)(a8 + 17) | 1;
    v21 = *(_DWORD *)(v19 + 136);
    if ( (v21 & 0x2000000) == 0 )
      v20 = *(_BYTE *)(a8 + 17);
    v22 = v20 | 2;
    if ( (v21 & 0x100000) == 0 )
      v22 = v20;
    v23 = WfpNblInfoGet(v19);
    if ( v23 && (*(_DWORD *)(v23 + 4) & 1) != 0 )
      v22 |= 4u;
    v25 = SpinLock[0];
    *(_BYTE *)(a8 + 17) = v22;
LABEL_20:
    if ( v13 == 2 )
    {
      v30 = *(_QWORD *)(a8 + 8);
      LOBYTE(v24) = 1;
      *(_QWORD *)(a8 + 80) = 0LL;
      NetioDereferenceNetBufferList(v30, v24);
      *(_QWORD *)(a8 + 8) = 0LL;
    }
    else if ( v13 )
    {
      if ( v13 == 3 )
        *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
    }
    v26 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    switch ( *v26 )
    {
      case 1:
        memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
        KeQueryDpcWatchdogInformation(&WatchdogInformation);
        v27 = WatchdogInformation.DpcTimeCount;
        v28 = 14LL;
        v14 = 12LL;
        break;
      case 2:
        v28 = 10LL;
        v14 = 8LL;
        v27 = MEMORY[0xFFFFF78000000008];
        break;
      case 3:
        --v26[26];
        v27 = MEMORY[0xFFFFF78000000008];
        if ( !v26[26] )
          *v26 = 0;
        v28 = 20LL;
        break;
      default:
        goto LABEL_27;
    }
    v26[v28] += v27 - v26[v14];
LABEL_27:
    if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
    {
      SpinLock[1] = 0LL;
      SpinLock[0] = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)SpinLock,
        (__int64)a1,
        (__int64)v25,
        5,
        v13,
        0);
    }
    return v13;
  }
  if ( a3 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty() )
    goto LABEL_11;
  v34 = 41;
LABEL_47:
  v25 = SpinLock[0];
  if ( a8 || !SpinLock[0] || !(unsigned __int8)WfpAleCanPermitTcpDatagramGroup(SpinLock[0]) )
  {
    v13 = ProcessAleForTcpFastPath(
            SpinLock[0],
            v34,
            a3,
            *(_QWORD *)(a8 + 32),
            *(_QWORD *)(a8 + 24),
            a5,
            a6,
            0,
            1,
            *(_DWORD *)(a8 + 48) - a10,
            a10,
            *(_QWORD *)(a8 + 56),
            *(_DWORD *)(a8 + 64),
            0LL,
            *(_QWORD *)(a8 + 8),
            0LL,
            0,
            *(_BYTE *)(a8 + 16) & 1,
            0LL);
    goto LABEL_20;
  }
  MEMORY[0] = 1;
  v32 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  switch ( *v32 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v32[14] += WatchdogInformation.DpcTimeCount - v32[12];
      break;
    case 2:
      v32[10] += MEMORY[0xFFFFF78000000008] - v32[8];
      break;
    case 3:
      --v32[26];
      v33 = MEMORY[0xFFFFF78000000008];
      if ( !v32[26] )
        *v32 = 0;
      v32[20] += v33 - v32[18];
      break;
  }
  return v13;
}
