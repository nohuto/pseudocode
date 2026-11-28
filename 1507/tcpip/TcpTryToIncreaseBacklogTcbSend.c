/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x1C00991BC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqqqq @ 0x1C01253C4 (Template_qqqqq.c)
 *     TcpComputeBacklogTcbSend @ 0x1C01315D0 (TcpComputeBacklogTcbSend.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  unsigned __int8 v5; // al
  unsigned int v6; // r10d
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  int v13; // eax
  int v14; // ecx
  char v15; // r10
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF

  LOBYTE(a3) = 0;
  if ( !SystemHasMemoryAvailable )
    return;
  v5 = *(_BYTE *)(a1 + 566);
  if ( v5 )
  {
    a3 = *(unsigned int *)(a1 + 160);
    v11 = *(_DWORD *)(a1 + 152) & ~((v5 << 10) - 1);
    if ( *(_QWORD *)(a1 + 264) < a3 >> 1 )
      return;
    v12 = *(_DWORD *)(a1 + 192);
    v7 = v5 >> 2;
    if ( v12 < (int)v7 + (int)a3 && (v12 >= *(_DWORD *)(a1 + 196) || v12 < (int)a3 - (int)v7) )
      return;
    if ( (unsigned int)a3 >= v11 )
      return;
    *(_DWORD *)(a1 + 160) = v11;
    goto LABEL_19;
  }
  if ( *(_BYTE *)(a1 + 165) < 0xFu )
  {
    v6 = *(_DWORD *)(a1 + 152);
    do
    {
      v7 = *(unsigned __int8 *)(a1 + 165);
      v8 = (unsigned int)TcpBackLogRange[v7];
      if ( v6 < (unsigned int)v8 )
        break;
      if ( *(_QWORD *)(a1 + 264) < v8 >> 1 )
        break;
      v9 = TcpBackLogRange[v7];
      v10 = *(_DWORD *)(a1 + 192);
      if ( v10 < v9 + (v9 >> 2) && (v10 >= *(_DWORD *)(a1 + 196) || v10 < v9 - (v9 >> 2)) )
        break;
      LOBYTE(v7) = v7 + 1;
      LOBYTE(a3) = 1;
      *(_BYTE *)(a1 + 165) = v7;
    }
    while ( (unsigned __int8)v7 < 0xFu );
    if ( (_BYTE)a3 )
    {
LABEL_19:
      if ( dword_1C01C00E4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x10000) != 0 )
      {
        v16[0] = a1;
        v16[1] = 0LL;
        v13 = TcpComputeBacklogTcbSend(a1, v7, a3);
        Template_qqqqq(
          v14,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v16,
          v13,
          *(_DWORD *)(a1 + 192),
          v15,
          *(_DWORD *)(a1 + 264),
          *(_DWORD *)(a1 + 196));
      }
      *(_DWORD *)(a1 + 116) |= 0x40000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
