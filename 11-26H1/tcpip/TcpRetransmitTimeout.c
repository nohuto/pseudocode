/*
 * XREFs of TcpRetransmitTimeout @ 0x140045EB4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetTraceBasicDataCore @ 0x140044E30 (InetTraceBasicDataCore.c)
 *     TcpRtoTimeout @ 0x14004502C (TcpRtoTimeout.c)
 *     TcpCanRetransmitTcbSend @ 0x140045B64 (TcpCanRetransmitTcbSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1400A0530 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1400BDCB8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1400E39F0 (TcpExitBHModeDuetoTimeout.c)
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpProbeTcbSend @ 0x1401315EC (TcpProbeTcbSend.c)
 *     TcpNotifyRetransmitTimeout @ 0x140157530 (TcpNotifyRetransmitTimeout.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock)
{
  unsigned __int16 v2; // dx
  __int16 v3; // ax
  int v4; // eax
  KSPIN_LOCK v6; // rax
  PKSPIN_LOCK v7; // r13
  int v8; // ecx
  ADDRESS_FAMILY v9; // di
  ADDRESS_FAMILY v10; // bx
  int v11; // edx
  bool v12; // r14
  __int64 v13; // rsi
  int v14; // edi
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // rax
  void *v19; // rdx
  int v20; // edx
  __int64 v21; // rcx
  PKSPIN_LOCK v22; // r13
  int v23; // ecx
  ADDRESS_FAMILY v24; // di
  ADDRESS_FAMILY v25; // bx
  bool v26; // r14
  UCHAR v27; // al
  __int64 v28; // rdx
  PKSPIN_LOCK v29; // r13
  int v30; // ecx
  ADDRESS_FAMILY v31; // di
  ADDRESS_FAMILY v32; // bx
  int v33; // edx
  bool v34; // r14
  UCHAR v35; // al
  __int64 v36; // rdx
  __int128 v37; // [rsp+60h] [rbp-9h] BYREF

  if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
  {
    if ( *((_BYTE *)SpinLock + 752) && !TcpCanRetransmitTcbSend((__int64)SpinLock) )
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *(char *)(v21 + 804) >= 0 )
        goto LABEL_28;
      v37 = 0LL;
      if ( (byte_140236821 & 0x20) == 0 )
        goto LABEL_28;
      v22 = (PKSPIN_LOCK)(SpinLock + 12);
      v23 = *(_DWORD *)(v21 + 120) & 8;
      if ( v23 )
      {
        v25 = 23;
        v24 = 23;
      }
      else
      {
        v24 = *(_WORD *)(*v22 + 24);
        v25 = v24;
      }
      v26 = v23 != 0;
      LOBYTE(v20) = v23 != 0;
      v13 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*v22 + 24),
              v20,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
              SpinLock[59]);
      v37 = (unsigned __int64)SpinLock;
      v14 = SOCKADDR_SIZE(v24);
      v27 = SOCKADDR_SIZE(v25);
      LOBYTE(v28) = v26;
      v17 = v27;
      v18 = InetFormatLocalSockAddrAtDispatchLevel(*v22, v28, **((_QWORD **)SpinLock + 4), SpinLock[58]);
      v19 = &TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT_V1;
      goto LABEL_41;
    }
    TcpProbeTcbSend();
    return 1;
  }
  if ( *((_DWORD *)SpinLock + 28) == 6 )
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
      goto LABEL_28;
    v37 = 0LL;
    if ( (byte_140236821 & 0x20) == 0 )
      goto LABEL_28;
    v29 = (PKSPIN_LOCK)(SpinLock + 12);
    v30 = *((_DWORD *)SpinLock + 30) & 8;
    if ( v30 )
    {
      v32 = 23;
      v31 = 23;
    }
    else
    {
      v31 = *(_WORD *)(*v29 + 24);
      v32 = v31;
    }
    v33 = SpinLock[59];
    v34 = v30 != 0;
    LOBYTE(v33) = v30 != 0;
    v13 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*v29 + 24),
            v33,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
            SpinLock[59]);
    v37 = (unsigned __int64)SpinLock;
    v14 = SOCKADDR_SIZE(v31);
    v35 = SOCKADDR_SIZE(v32);
    LOBYTE(v36) = v34;
    v17 = v35;
    v18 = InetFormatLocalSockAddrAtDispatchLevel(*v29, v36, **((_QWORD **)SpinLock + 4), SpinLock[58]);
    v19 = &TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT_V1;
    goto LABEL_41;
  }
  v2 = SpinLock[64];
  v3 = v2 & 0x60;
  if ( (v2 & 0x60) == 0 )
  {
    if ( (*((_BYTE *)SpinLock + 797) & 8) != 0 && (v2 & 0x80) != 0 && !*((_BYTE *)SpinLock + 752) )
    {
      if ( (SpinLock[388] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 136LL);
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_140236822 < 0 )
      {
        v37 = (unsigned __int64)SpinLock;
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v37, SpinLock, 3);
      }
    }
    if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 && *((_BYTE *)SpinLock + 181) > 2u )
      TcpExitBHModeDuetoTimeout(SpinLock);
    if ( TcpCanRetransmitTcbSend((__int64)SpinLock) )
    {
      v4 = *((_DWORD *)SpinLock + 28);
      if ( v4 == 2 )
      {
        if ( qword_140236468 )
          InetTraceBasicDataCore(
            (__int64)&TcpInetTransport,
            0x610u,
            *((struct _KPROCESS **)SpinLock + 106),
            0,
            SpinLock[409],
            **(_DWORD ***)(**((_QWORD **)SpinLock + 4) + 16LL),
            *(_DWORD **)(*((_QWORD *)SpinLock + 4) + 16LL),
            SpinLock[58],
            SpinLock[59]);
      }
      else if ( qword_140236468 && v4 == 4 )
      {
        InetTraceBasicDataCore(
          (__int64)&TcpInetTransport,
          0x60Eu,
          *((struct _KPROCESS **)SpinLock + 106),
          0,
          SpinLock[409],
          **(_DWORD ***)(**((_QWORD **)SpinLock + 4) + 16LL),
          *(_DWORD **)(*((_QWORD *)SpinLock + 4) + 16LL),
          SpinLock[58],
          SpinLock[59]);
      }
      TcpRtoTimeout((__int64)SpinLock);
      return 1;
    }
    goto LABEL_25;
  }
  if ( v3 == 32 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_140236822 < 0 )
    {
      v37 = (unsigned __int64)SpinLock;
      McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v37, SpinLock, 2);
    }
    TcpPtoTimeout((PKSPIN_LOCK)SpinLock);
    return 1;
  }
  if ( v3 == 64 )
  {
    TcpRackTimeout((PKSPIN_LOCK)SpinLock);
    return 1;
  }
LABEL_25:
  if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
    goto LABEL_28;
  v37 = 0LL;
  if ( (byte_140236821 & 0x20) == 0 )
    goto LABEL_28;
  v7 = (PKSPIN_LOCK)(SpinLock + 12);
  v8 = *((_DWORD *)SpinLock + 30) & 8;
  if ( v8 )
  {
    v10 = 23;
    v9 = 23;
  }
  else
  {
    v9 = *(_WORD *)(*v7 + 24);
    v10 = v9;
  }
  v11 = SpinLock[59];
  v12 = v8 != 0;
  LOBYTE(v11) = v8 != 0;
  v13 = InetFormatSockAddrAtDispatchLevel(
          *(unsigned __int16 *)(*v7 + 24),
          v11,
          1,
          *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 16LL),
          *(_DWORD *)(*((_QWORD *)SpinLock + 4) + 8LL),
          SpinLock[59]);
  v37 = (unsigned __int64)SpinLock;
  v14 = SOCKADDR_SIZE(v9);
  v15 = SOCKADDR_SIZE(v10);
  LOBYTE(v16) = v12;
  v17 = v15;
  v18 = InetFormatLocalSockAddrAtDispatchLevel(*v7, v16, **((_QWORD **)SpinLock + 4), SpinLock[58]);
  v19 = &TCP_DISCONNECT_TCB_RTO_TIMEOUT_V1;
LABEL_41:
  McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
    (_DWORD)v19,
    (unsigned int)&v37,
    v17,
    v18,
    v14,
    v13,
    0,
    0,
    0,
    (char)SpinLock,
    0);
LABEL_28:
  v6 = *((_QWORD *)SpinLock + 3);
  *((_DWORD *)SpinLock + 30) |= 0x200u;
  if ( *(_BYTE *)(v6 + 197) || *((_QWORD *)SpinLock + 5) )
    TcpNotifyRetransmitTimeout(SpinLock);
  TcpAbortTcbDelivery(SpinLock, -1073741643);
  return 0;
}
