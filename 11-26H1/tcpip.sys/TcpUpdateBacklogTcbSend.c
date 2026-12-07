/*
 * XREFs of TcpUpdateBacklogTcbSend
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     TcpComputeBacklogTcbSend
 *     TcpTcbDelay
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  int v4; // eax
  unsigned __int8 v5; // cl
  unsigned int v6; // r9d
  char v7; // r8
  unsigned int v8; // edx
  unsigned int v9; // eax
  char v10; // bl
  LONG v11; // eax
  char StateEvent; // bl
  char v13; // al
  int v14; // eax
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236822 & 1) != 0 )
      {
        *(_QWORD *)v15.Data4 = 0LL;
        *(_QWORD *)&v15.Data1 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ISB_BEGIN_THROTTLE,
          &v15,
          0,
          0,
          v13,
          StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && unk_140236821 < 0 )
    {
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ISB_END_THROTTLE, &v15, v11, v10, 0, 0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v4 = *(unsigned __int8 *)(a1 + 790);
  if ( (_BYTE)v4 )
  {
    v9 = *(_DWORD *)(a1 + 160) & (-1024 * v4);
    if ( *(_DWORD *)(a1 + 168) <= v9 )
    {
      return;
    }
    *(_DWORD *)(a1 + 168) = v9;
    goto LABEL_12;
  }
  v5 = *(_BYTE *)(a1 + 172);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 160);
    v7 = 0;
    do
    {
      v8 = TcpBackLogRange[v5 - 1];
      if ( v5 >= 2u )
      {
        v8 += TcpBackLogRange[v5 - 2];
      }
      if ( v6 >= v8 >> 1 )
      {
        break;
      }
      --v5;
      v7 = 1;
      *(_BYTE *)(a1 + 172) = v5;
    }
    while ( v5 );
    if ( v7 )
    {
LABEL_12:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236822 & 0x10) != 0 )
      {
        *(_QWORD *)v15.Data4 = 0LL;
        *(_QWORD *)&v15.Data1 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TCB_CHANGE_ISB,
          &v15,
          v14,
          *(_DWORD *)(a1 + 196),
          *(_DWORD *)(a1 + 160),
          *(_DWORD *)(a1 + 448),
          *(_DWORD *)(a1 + 200));
      }
      *(_DWORD *)(a1 + 120) |= 0x8000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
