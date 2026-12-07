/*
 * XREFs of TcpRetransmitTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetTraceBasicDataCore
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpCanRetransmitTcbSend
 *     TcpExitBHModeDuetoTimeout
 *     TcpNotifyRetransmitTimeout
 *     TcpProbeTcbSend
 *     TcpPtoTimeout
 *     TcpRackTimeout
 *     TcpRtoTimeout
 */

char __fastcall TcpRetransmitTimeout(PKSPIN_LOCK SpinLock)
{
  __int16 v2; // dx
  __int16 v3; // ax
  int v4; // eax
  KSPIN_LOCK v6; // rax
  __int64 *v7; // r13
  int v8; // ecx
  ADDRESS_FAMILY v9; // di
  ADDRESS_FAMILY v10; // bx
  char v11; // r14
  IN_ADDR *v12; // rsi
  int v13; // edi
  int v14; // ebx
  IN_ADDR *v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 *v17; // r13
  int v18; // ecx
  ADDRESS_FAMILY v19; // di
  ADDRESS_FAMILY v20; // bx
  char v21; // r14
  __int64 *v22; // r13
  int v23; // ecx
  ADDRESS_FAMILY v24; // di
  ADDRESS_FAMILY v25; // bx
  char v26; // r14
  unsigned __int128 v27; // [rsp+60h] [rbp-9h] BYREF

  if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
  {
    if ( *((_BYTE *)SpinLock + 752) && !TcpCanRetransmitTcbSend((__int64)SpinLock) )
    {
      if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
      {
        goto LABEL_28;
      }
      v27 = 0LL;
      if ( (unk_140236821 & 0x20) == 0 )
      {
        goto LABEL_28;
      }
      v17 = (__int64 *)(SpinLock + 3);
      v18 = SpinLock[15] & 8;
      if ( v18 )
      {
        v20 = 23;
        v19 = 23;
      }
      else
      {
        v19 = *(_WORD *)(*v17 + 24);
        v20 = v19;
      }
      v21 = v18 != 0;
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v17 + 24),
              v18 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[4] + 16),
              *(SCOPE_ID *)(SpinLock[4] + 8),
              *((_WORD *)SpinLock + 59));
      v27 = (unsigned __int64)SpinLock;
      v13 = SOCKADDR_SIZE(v19);
      v14 = SOCKADDR_SIZE(v20);
      v15 = InetFormatLocalSockAddrAtDispatchLevel(*v17, v21, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
      v16 = (const EVENT_DESCRIPTOR *)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT_V1;
      goto LABEL_41;
    }
    TcpProbeTcbSend((__int64)SpinLock);
    return 1;
  }
  if ( *((_DWORD *)SpinLock + 28) == 6 )
  {
    if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
    {
      goto LABEL_28;
    }
    v27 = 0LL;
    if ( (unk_140236821 & 0x20) == 0 )
    {
      goto LABEL_28;
    }
    v22 = (__int64 *)(SpinLock + 3);
    v23 = SpinLock[15] & 8;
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
    v12 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v22 + 24),
            v23 != 0,
            1,
            *(const IN_ADDR **)(SpinLock[4] + 16),
            *(SCOPE_ID *)(SpinLock[4] + 8),
            *((_WORD *)SpinLock + 59));
    v27 = (unsigned __int64)SpinLock;
    v13 = SOCKADDR_SIZE(v24);
    v14 = SOCKADDR_SIZE(v25);
    v15 = InetFormatLocalSockAddrAtDispatchLevel(*v22, v26, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
    v16 = (const EVENT_DESCRIPTOR *)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT_V1;
    goto LABEL_41;
  }
  v2 = *((_WORD *)SpinLock + 64);
  v3 = v2 & 0x60;
  if ( (v2 & 0x60) == 0 )
  {
    if ( (*((_BYTE *)SpinLock + 797) & 8) != 0 && (v2 & 0x80) != 0 && !*((_BYTE *)SpinLock + 752) )
    {
      if ( (SpinLock[97] & 2) != 0 )
      {
        ++*(_DWORD *)(*(_QWORD *)(SpinLock[116] + 16) + 136LL);
      }
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
      {
        v27 = (unsigned __int64)SpinLock;
        McTemplateK0pq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TAIL_LOSS_PROBE_EVENT,
          (const GUID *)&v27,
          SpinLock,
          3);
      }
    }
    if ( (*((_DWORD *)SpinLock + 31) & 0x200) != 0 && *((_BYTE *)SpinLock + 181) > 2u )
    {
      TcpExitBHModeDuetoTimeout((__int64)SpinLock);
    }
    if ( TcpCanRetransmitTcbSend((__int64)SpinLock) )
    {
      v4 = *((_DWORD *)SpinLock + 28);
      if ( v4 == 2 )
      {
        if ( qword_140236468 )
        {
          InetTraceBasicDataCore(
            (__int64)&TcpInetTransport,
            0x610u,
            (_KPROCESS *)SpinLock[106],
            0,
            *((_WORD *)SpinLock + 409),
            **(_DWORD ***)(*(_QWORD *)SpinLock[4] + 16LL),
            *(_DWORD **)(SpinLock[4] + 16),
            *((_WORD *)SpinLock + 58),
            *((_WORD *)SpinLock + 59));
        }
      }
      else if ( qword_140236468 && v4 == 4 )
      {
        InetTraceBasicDataCore(
          (__int64)&TcpInetTransport,
          0x60Eu,
          (_KPROCESS *)SpinLock[106],
          0,
          *((_WORD *)SpinLock + 409),
          **(_DWORD ***)(*(_QWORD *)SpinLock[4] + 16LL),
          *(_DWORD **)(SpinLock[4] + 16),
          *((_WORD *)SpinLock + 58),
          *((_WORD *)SpinLock + 59));
      }
      TcpRtoTimeout((__int64)SpinLock);
      return 1;
    }
    goto LABEL_25;
  }
  if ( v3 == 32 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_140236822 < 0 )
    {
      v27 = (unsigned __int64)SpinLock;
      McTemplateK0pq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TAIL_LOSS_PROBE_EVENT,
        (const GUID *)&v27,
        SpinLock,
        2);
    }
    TcpPtoTimeout(SpinLock);
    return 1;
  }
  if ( v3 == 64 )
  {
    TcpRackTimeout(SpinLock);
    return 1;
  }
LABEL_25:
  if ( !dword_14022C424 || TcpipTraceFiltersExist && *((char *)SpinLock + 804) >= 0 )
  {
    goto LABEL_28;
  }
  v27 = 0LL;
  if ( (unk_140236821 & 0x20) == 0 )
  {
    goto LABEL_28;
  }
  v7 = (__int64 *)(SpinLock + 3);
  v8 = SpinLock[15] & 8;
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
  v11 = v8 != 0;
  v12 = InetFormatSockAddrAtDispatchLevel(
          *(_WORD *)(*v7 + 24),
          v8 != 0,
          1,
          *(const IN_ADDR **)(SpinLock[4] + 16),
          *(SCOPE_ID *)(SpinLock[4] + 8),
          *((_WORD *)SpinLock + 59));
  v27 = (unsigned __int64)SpinLock;
  v13 = SOCKADDR_SIZE(v9);
  v14 = SOCKADDR_SIZE(v10);
  v15 = InetFormatLocalSockAddrAtDispatchLevel(*v7, v11, *(_QWORD *)SpinLock[4], *((_WORD *)SpinLock + 58));
  v16 = (const EVENT_DESCRIPTOR *)&TCP_DISCONNECT_TCB_RTO_TIMEOUT_V1;
LABEL_41:
  McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
    MICROSOFT_TCPIP_PROVIDER_Context,
    v16,
    (const GUID *)&v27,
    v14,
    (__int64)v15,
    v13,
    (__int64)v12,
    0,
    0,
    0,
    (char)SpinLock,
    0);
LABEL_28:
  v6 = SpinLock[3];
  *((_DWORD *)SpinLock + 30) |= 0x200u;
  if ( *(_BYTE *)(v6 + 197) || SpinLock[5] )
  {
    TcpNotifyRetransmitTimeout((__int64)SpinLock);
  }
  TcpAbortTcbDelivery(SpinLock, -1073741643);
  return 0;
}
