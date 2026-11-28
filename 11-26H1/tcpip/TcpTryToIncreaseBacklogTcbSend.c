/*
 * XREFs of TcpTryToIncreaseBacklogTcbSend @ 0x140047DB0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     TcpComputeBacklogTcbSend @ 0x14011EDAC (TcpComputeBacklogTcbSend.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTryToIncreaseBacklogTcbSend(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ecx
  unsigned __int8 v5; // cl
  char v6; // r8
  unsigned int v7; // r9d
  unsigned __int8 v8; // al
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // esi
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  unsigned int v16; // r9d
  int v17; // eax
  _DWORD *v18; // r10
  _QWORD v19[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( !SystemHasMemoryAvailable )
    return;
  v4 = *(unsigned __int8 *)(a1 + 790);
  if ( (_BYTE)v4 )
  {
    v12 = *(_DWORD *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 448) < (unsigned __int64)v12 >> 1 )
      return;
    v13 = *(_DWORD *)(a1 + 196);
    v14 = v4;
    v15 = v4 >> 2;
    if ( v13 < v12 + v15 && (v13 >= *(_DWORD *)(a1 + 200) || v13 < v12 - v15) )
      return;
    v16 = *(_DWORD *)(a1 + 160) & (-1024 * v14);
    if ( v12 >= v16 )
      return;
    *(_DWORD *)(a1 + 168) = v16;
    goto LABEL_13;
  }
  v5 = *(_BYTE *)(a1 + 172);
  if ( v5 < 0xFu )
  {
    v6 = 0;
    v7 = *(_DWORD *)(a1 + 160);
    v8 = *(_BYTE *)(a1 + 172);
    while ( 1 )
    {
      v9 = TcpBackLogRange[v8];
      if ( v7 < v9 )
        break;
      if ( *(_QWORD *)(a1 + 448) < (unsigned __int64)v9 >> 1 )
        break;
      v10 = *(_DWORD *)(a1 + 196);
      v11 = TcpBackLogRange[v5];
      if ( v10 < v11 + (v11 >> 2) && (v10 >= *(_DWORD *)(a1 + 200) || v10 < v11 - (v11 >> 2)) )
        break;
      ++v5;
      v6 = 1;
      *(_BYTE *)(a1 + 172) = v5;
      v8 = v5;
      if ( v5 >= 0xFu )
        goto LABEL_13;
    }
    if ( v6 )
    {
LABEL_13:
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 0x10) != 0 )
      {
        v19[1] = 0LL;
        v19[0] = a1;
        v17 = TcpComputeBacklogTcbSend(a1);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_CHANGE_ISB,
          (unsigned int)v19,
          v17,
          *(_DWORD *)(a1 + 196),
          *v18,
          *(_DWORD *)(a1 + 448),
          *(_DWORD *)(a1 + 200));
      }
      *(_DWORD *)(a1 + 120) |= 0x8000u;
      TcpTcbDelay(a1, a2);
    }
  }
}
