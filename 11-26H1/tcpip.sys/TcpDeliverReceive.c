/*
 * XREFs of TcpDeliverReceive
 * Callers:
 *     TcpInjectReceive
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbEarlyReceive
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAbortTcbDelivery
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpEnqueueTcbInput
 *     TcpInTcbDelivery
 *     TcpNetBufferListChainDelay
 *     TcpTotalAvailableTcbInput
 */

void __fastcall TcpDeliverReceive(
        LARGE_INTEGER *SpinLock,
        _QWORD *a2,
        int *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int *v8; // rsi
  _QWORD *v9; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // al
  __int64 v17; // rdx
  ULONG LowPart; // eax
  __int64 v19; // r14
  int *v20; // r13
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // [rsp+30h] [rbp-71h]
  ULONG v26; // [rsp+60h] [rbp-41h]
  ULONG v27; // [rsp+60h] [rbp-41h]
  int *v28; // [rsp+70h] [rbp-31h] BYREF
  GUID v29; // [rsp+78h] [rbp-29h] BYREF
  GUID v30; // [rsp+88h] [rbp-19h] BYREF

  v8 = a3;
  v9 = a4;
  v28 = a3;
  *(_QWORD *)&v29.Data1 = a4;
  *(_QWORD *)&v30.Data1 = a5;
  if ( a8 )
  {
    a2[4] += a5;
  }
  if ( TcpInTcbDelivery((__int64)SpinLock, (__int64)a2) )
  {
    if ( !TcpEnqueueTcbInput(v13, v12, (__int64)v8, v15) )
    {
      *v9 = 0LL;
      TcpNetBufferListChainDelay((__int64)v8, (__int64)v9, a6);
      a2[4] -= a5;
    }
    return;
  }
  if ( *(_QWORD *)(v12 + 24) == v14 )
  {
    v16 = TcpDeliverDataToClient((PKSPIN_LOCK)&SpinLock->QuadPart, v12, &v28, (__int64 *)&v29, a6, a7);
    v14 = 0LL;
    if ( v16 )
    {
      return;
    }
    v8 = v28;
    if ( !v28 )
    {
      if ( (SpinLock[15].HighPart & 8) != 0 )
      {
        LowPart = SpinLock[15].LowPart;
        if ( (LowPart & 0x20) == 0 && !a2[10] )
        {
          if ( (LowPart & 0x40) == 0 )
          {
            TcpAcceptFin(SpinLock, v17);
          }
          if ( SLOBYTE(SpinLock[15].LowPart) >= 0 && (SpinLock[15].QuadPart & 0x200000000LL) == 0 )
          {
            TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
          }
        }
      }
      return;
    }
    v9 = *(_QWORD **)&v29.Data1;
  }
  v19 = v14;
  while ( 1 )
  {
    v20 = *(int **)v8;
    *(_QWORD *)&v29.Data1 = v14;
    v21 = TcpCovetNetBufferListAndEnqueueInput((__int64)SpinLock, (__int64)a2, (__int64)v8, &v29, a6);
    v14 = 0LL;
    if ( v21 < 0 )
    {
      break;
    }
    v19 += *(_QWORD *)&v29.Data1;
    v8 = v20;
    if ( !v20 )
    {
      if ( dword_14022C424
        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
        && (unk_140236823 & 8) != 0 )
      {
        v26 = SpinLock[66].LowPart;
        v25 = a2[4];
        *(_QWORD *)v30.Data4 = 0LL;
        *(_QWORD *)&v30.Data1 = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_DELIVERY_ACCEPT,
          &v30,
          SpinLock,
          a2,
          0LL,
          v25,
          0,
          0LL,
          0,
          0,
          0,
          v26);
      }
      *(_QWORD *)(192LL * a6 + *(_QWORD *)(SpinLock[3].QuadPart + 128) + 80) += a2[4];
      v22 = a2[4];
      a2[3] += v22;
      v23 = v22 + a2[9];
      if ( v23 )
      {
        TcpAdvanceTcbRcvWnd((__int64)SpinLock, *((_DWORD *)a2 + 18) + v22);
        v23 = 0LL;
      }
      a2[9] = v23;
      a2[4] = 0LL;
      if ( (SpinLock[97].LowPart & 0x20) != 0 )
      {
        v24 = TcpTotalAvailableTcbInput((__int64)SpinLock);
        v23 = *(_QWORD *)(SpinLock[116].QuadPart + 40);
        if ( *(_DWORD *)(v23 + 36) < v24 )
        {
          *(_DWORD *)(v23 + 36) = v24;
        }
      }
      if ( (SpinLock[15].HighPart & 8) != 0 && (SpinLock[15].LowPart & 0x60) == 0 )
      {
        TcpAcceptFin(SpinLock, v23);
      }
      return;
    }
  }
  ++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)a6 + 18);
  a2[4] = 0LL;
  SpinLock[15].HighPart &= ~8u;
  a2[3] += v19;
  if ( v19 )
  {
    TcpAdvanceTcbRcvWnd((__int64)SpinLock, v19);
  }
  *v9 = 0LL;
  TcpNetBufferListChainDelay((__int64)v8, (__int64)v9, a6);
  if ( dword_14022C424
    && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
    && (unk_140236826 & 8) != 0 )
  {
    v27 = SpinLock[66].LowPart;
    *(_QWORD *)v29.Data4 = 0LL;
    *(_QWORD *)&v29.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DELIVERY_DATA_DROPPED,
      &v29,
      SpinLock,
      a2,
      0LL,
      v19,
      0,
      *(_QWORD *)&v30.Data1,
      0,
      0,
      0,
      v27);
  }
  if ( (__int64)a2[9] < 0 )
  {
    SpinLock[15].LowPart |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
  }
}
