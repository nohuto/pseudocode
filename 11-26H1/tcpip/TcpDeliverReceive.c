/*
 * XREFs of TcpDeliverReceive @ 0x14002DD68
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x140169814 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x14000F880 (TcpAbortTcbDelivery.c)
 *     TcpNetBufferListChainDelay @ 0x14000FC30 (TcpNetBufferListChainDelay.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x14002CA38 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAcceptFin @ 0x1400C2C90 (TcpAcceptFin.c)
 *     TcpTotalAvailableTcbInput @ 0x1400C2F30 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverFinToClient @ 0x1400C2F60 (TcpDeliverFinToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400DD3B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpInTcbDelivery @ 0x1400F07C0 (TcpInTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400F7110 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1400F7660 (TcpEnqueueTcbInput.c)
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpDeliverReceive(
        PKSPIN_LOCK SpinLock,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        char a8)
{
  _QWORD *v8; // rsi
  _QWORD *v9; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // al
  int v16; // eax
  __int64 v17; // r14
  _QWORD *v18; // r13
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // [rsp+30h] [rbp-71h]
  int v25; // [rsp+60h] [rbp-41h]
  int v26; // [rsp+60h] [rbp-41h]
  _QWORD v28[2]; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v29[2]; // [rsp+88h] [rbp-19h] BYREF

  v8 = a3;
  v9 = a4;
  v28[0] = a4;
  v29[0] = a5;
  if ( a8 )
    a2[4] += a5;
  if ( (unsigned __int8)TcpInTcbDelivery(SpinLock, a2) )
  {
    if ( !(unsigned __int8)TcpEnqueueTcbInput(v13, v12, v8) )
    {
      *v9 = 0LL;
      TcpNetBufferListChainDelay((__int64)v8, (__int64)v9, a6);
      a2[4] -= a5;
    }
    return;
  }
  if ( *(_QWORD *)(v12 + 24) == v14 )
  {
    v15 = TcpDeliverDataToClient(SpinLock, a6, a7);
    v14 = 0LL;
    if ( v15 )
      return;
    v8 = a3;
    if ( !a3 )
    {
      if ( (*((_DWORD *)SpinLock + 31) & 8) != 0 )
      {
        v16 = *((_DWORD *)SpinLock + 30);
        if ( (v16 & 0x20) == 0 && !a2[10] )
        {
          if ( (v16 & 0x40) == 0 )
            TcpAcceptFin(SpinLock);
          if ( *((_BYTE *)SpinLock + 120) >= 0 && (*((_BYTE *)SpinLock + 124) & 2) == 0 )
            TcpDeliverFinToClient(SpinLock);
        }
      }
      return;
    }
    v9 = (_QWORD *)v28[0];
  }
  v17 = v14;
  while ( 1 )
  {
    v18 = (_QWORD *)*v8;
    v28[0] = v14;
    v19 = TcpCovetNetBufferListAndEnqueueInput((_DWORD)SpinLock, (_DWORD)a2, (_DWORD)v8, (unsigned int)v28, a6);
    v14 = 0LL;
    if ( v19 < 0 )
      break;
    v17 += v28[0];
    v8 = v18;
    if ( !v18 )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236823 & 8) != 0 )
      {
        v25 = *((_DWORD *)SpinLock + 132);
        v24 = a2[4];
        v29[1] = 0LL;
        v29[0] = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_DELIVERY_ACCEPT,
          (__int64)v29,
          SpinLock,
          a2,
          0LL,
          v24,
          0,
          0LL,
          0,
          0,
          0,
          v25);
      }
      *(_QWORD *)(192LL * a6 + *(_QWORD *)(SpinLock[3] + 128) + 80) += a2[4];
      v20 = a2[4];
      a2[3] += v20;
      v21 = v20 + a2[9];
      if ( v21 )
      {
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(*((_DWORD *)a2 + 18) + v20));
        v21 = 0LL;
      }
      a2[9] = v21;
      a2[4] = 0LL;
      if ( (SpinLock[97] & 0x20) != 0 )
      {
        v22 = TcpTotalAvailableTcbInput(SpinLock);
        v23 = *(_QWORD *)(SpinLock[116] + 40);
        if ( *(_DWORD *)(v23 + 36) < v22 )
          *(_DWORD *)(v23 + 36) = v22;
      }
      if ( (*((_DWORD *)SpinLock + 31) & 8) != 0 && (SpinLock[15] & 0x60) == 0 )
        TcpAcceptFin(SpinLock);
      return;
    }
  }
  ++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)a6 + 18);
  a2[4] = 0LL;
  *((_DWORD *)SpinLock + 31) &= ~8u;
  a2[3] += v17;
  if ( v17 )
    TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v17);
  *v9 = 0LL;
  TcpNetBufferListChainDelay((__int64)v8, (__int64)v9, a6);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_140236826 & 8) != 0 )
  {
    v26 = *((_DWORD *)SpinLock + 132);
    v28[1] = 0LL;
    v28[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCP_DELIVERY_DATA_DROPPED,
      (__int64)v28,
      SpinLock,
      a2,
      0LL,
      v17,
      0,
      v29[0],
      0,
      0,
      0,
      v26);
  }
  if ( (__int64)a2[9] < 0 )
  {
    *((_DWORD *)SpinLock + 30) |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
  }
}
