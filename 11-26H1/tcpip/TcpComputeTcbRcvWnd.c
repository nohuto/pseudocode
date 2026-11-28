/*
 * XREFs of TcpComputeTcbRcvWnd @ 0x140048010
 * Callers:
 *     TcpTryToIncreaseTcbRcvWnd @ 0x140047FA0 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeTcbRcvWnd(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rax
  __int64 v3; // r9
  unsigned int v4; // edi
  unsigned int v5; // edx
  _DWORD *v6; // r10
  int v7; // r11d
  int v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // ebx
  unsigned int v11; // r11d
  unsigned int v12; // eax

  v1 = *(_DWORD *)(a1 + 120);
  if ( (v1 & 0x400) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 656);
    if ( v2 )
      v3 = *(_QWORD *)(v2 + 24);
    else
      LODWORD(v3) = 0;
    v4 = *(_DWORD *)(a1 + 760) - *(_DWORD *)(a1 + 576) - v3;
    v5 = *(_DWORD *)(a1 + 760) >> 1;
    if ( v5 >= *(_DWORD *)(a1 + 176) )
      v5 = *(_DWORD *)(a1 + 176);
    if ( (int)(v4 - *(_DWORD *)(a1 + 544)) < (int)v5 )
      v4 = *(_DWORD *)(a1 + 544);
    else
      *(_DWORD *)(a1 + 544) = v4;
    *(_DWORD *)(a1 + 120) = v1 & 0xFFFFFBFF;
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 544);
  }
  if ( (*(_BYTE *)(a1 + 798) & 0x20) == 0 )
    return v4;
  v6 = *(_DWORD **)(a1 + 376);
  v7 = *(unsigned __int16 *)(a1 + 174);
  v8 = v6[23];
  v9 = v6[28];
  v10 = v6[27];
  v6[23] = 0;
  if ( v8 + v10 <= v9 )
    v10 = v9 - v8;
  v11 = 2 * v7;
  v6[28] = v10;
  v12 = v10;
  if ( v11 > v10 )
    v12 = v11;
  if ( v12 < v4 )
  {
    if ( v11 > v10 )
      v10 = v11;
    *(_DWORD *)(a1 + 544) = v10;
    return v10;
  }
  else
  {
    *(_DWORD *)(a1 + 544) = v4;
    return v4;
  }
}
