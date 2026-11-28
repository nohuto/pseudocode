/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x140116A40
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     TcpComputeBacklogTcbSend @ 0x14011EDAC (TcpComputeBacklogTcbSend.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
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
  __int64 v15; // [rsp+30h] [rbp-48h]
  GUID v16; // [rsp+40h] [rbp-38h] BYREF

  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 1) != 0 )
      {
        *(_QWORD *)v16.Data4 = 0LL;
        *(_QWORD *)&v16.Data1 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v13 = KeReadStateEvent(LowMemoryEvent);
        McTemplateK0qqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCP_ISB_BEGIN_THROTTLE,
          (__int64)&v16,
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
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && byte_140236821 < 0 )
    {
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCP_ISB_END_THROTTLE,
        (__int64)&v16,
        v11,
        v10,
        0,
        0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v4 = *(unsigned __int8 *)(a1 + 790);
  if ( (_BYTE)v4 )
  {
    v9 = *(_DWORD *)(a1 + 160) & (-1024 * v4);
    if ( *(_DWORD *)(a1 + 168) <= v9 )
      return;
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
        v8 += TcpBackLogRange[v5 - 2];
      if ( v6 >= v8 >> 1 )
        break;
      --v5;
      v7 = 1;
      *(_BYTE *)(a1 + 172) = v5;
    }
    while ( v5 );
    if ( v7 )
    {
LABEL_12:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 0x10) != 0 )
      {
        *(_QWORD *)v16.Data4 = 0LL;
        *(_QWORD *)&v16.Data1 = a1;
        v14 = TcpComputeBacklogTcbSend(a1);
        LODWORD(v15) = *(_DWORD *)(a1 + 448);
        McTemplateK0qqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TCB_CHANGE_ISB,
          &v16,
          v14,
          *(_DWORD *)(a1 + 196),
          *(_DWORD *)(a1 + 160),
          v15,
          *(_DWORD *)(a1 + 200));
      }
      *(_DWORD *)(a1 + 120) |= 0x8000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
