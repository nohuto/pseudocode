/*
 * XREFs of TcpUpdateBacklogTcbSend @ 0x1C00990E0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqqqq @ 0x1C01253C4 (Template_qqqqq.c)
 *     Template_qqqq @ 0x1C012B930 (Template_qqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C01315D0 (TcpComputeBacklogTcbSend.c)
 */

void __fastcall TcpUpdateBacklogTcbSend(__int64 a1, unsigned int a2)
{
  char v2; // si
  __int64 v5; // r8
  unsigned __int8 v6; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  char v10; // bl
  LONG v11; // eax
  int v12; // ecx
  char StateEvent; // bl
  char v14; // al
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // eax
  char v18; // dl
  int v19; // ecx
  char v20; // cl
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]

  v2 = 0;
  if ( SystemHasMemoryAvailable )
  {
    if ( KeReadStateEvent(LowMemoryEvent) || KeReadStateEvent(LowPagedPoolEvent) )
    {
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
      {
        v22 = 0LL;
        v21 = a1;
        StateEvent = KeReadStateEvent(LowPagedPoolEvent);
        v14 = KeReadStateEvent(LowMemoryEvent);
        Template_qqqq(v15, (unsigned int)&TCP_ISB_BEGIN_THROTTLE, (unsigned int)&v21, 0, 0, v14, StateEvent);
      }
      SystemHasMemoryAvailable = 0;
    }
  }
  else if ( KeReadStateEvent(HighMemoryEvent) && KeReadStateEvent(HighPagedPoolEvent) )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
    {
      v22 = 0LL;
      v21 = a1;
      v10 = KeReadStateEvent(HighPagedPoolEvent);
      v11 = KeReadStateEvent(HighMemoryEvent);
      Template_qqqq(v12, (unsigned int)&TCP_ISB_END_THROTTLE, (unsigned int)&v21, v11, v10, 0, 0);
    }
    SystemHasMemoryAvailable = 1;
  }
  v6 = *(_BYTE *)(a1 + 566);
  if ( v6 )
  {
    v7 = *(unsigned int *)(a1 + 152);
    v16 = v7 & ~((v6 << 10) - 1);
    if ( *(_DWORD *)(a1 + 160) <= v16 )
      return;
    *(_DWORD *)(a1 + 160) = v16;
    goto LABEL_29;
  }
  if ( *(_BYTE *)(a1 + 165) )
  {
    v7 = *(unsigned int *)(a1 + 152);
    do
    {
      v8 = *(unsigned __int8 *)(a1 + 165);
      v5 = v8;
      v9 = TcpBackLogRange[v8 - 1];
      if ( (unsigned __int8)v8 >= 2u )
        v9 += TcpBackLogRange[v8 - 2];
      if ( (unsigned int)v7 >= v9 >> 1 )
        break;
      v20 = v8 - 1;
      v2 = 1;
      *(_BYTE *)(a1 + 165) = v20;
    }
    while ( v20 );
    if ( v2 )
    {
LABEL_29:
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v21 = a1;
        v22 = 0LL;
        v17 = TcpComputeBacklogTcbSend(a1, v7, v5);
        Template_qqqqq(
          v19,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)&v21,
          v17,
          *(_DWORD *)(a1 + 192),
          v18,
          *(_DWORD *)(a1 + 264),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
