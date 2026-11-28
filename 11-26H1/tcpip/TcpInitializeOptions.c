/*
 * XREFs of TcpInitializeOptions @ 0x140141070
 * Callers:
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeOptions(_BYTE *a1, __int64 a2)
{
  char v4; // al
  char v5; // dl
  char v6; // al
  char v7; // cl
  char v8; // al
  __int64 result; // rax
  char v10; // dl
  char v11; // cl

  *(_BYTE *)(a2 + 34) |= 2u;
  *(_DWORD *)a2 = TcpRcvBufDefault;
  v4 = *(_BYTE *)(a2 + 35);
  *(_DWORD *)(a2 + 8) = 1000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_BYTE *)(a2 + 35) = v4 & 0xF9 | 2;
  *(_BYTE *)(a2 + 31) = 10;
  *(_BYTE *)(a2 + 27) = 2;
  *(_WORD *)(a2 + 24) = 200;
  *(_DWORD *)(a2 + 18) = 65536300;
  v5 = *(_BYTE *)(a2 + 33);
  *(_BYTE *)(a2 + 28) = 5;
  *(_BYTE *)(a2 + 33) = v5 ^ (TcpSackEnabled ^ v5) & 1;
  v6 = a1[218];
  v7 = *(_BYTE *)(a2 + 38);
  *(_BYTE *)(a2 + 29) = v6;
  v8 = *(_BYTE *)(a2 + 36) & 7;
  *(_BYTE *)(a2 + 26) = 0;
  *(_BYTE *)(a2 + 36) = v8 | 0x40;
  *(_BYTE *)(a2 + 38) = v7 & 0xF8;
  result = *(unsigned __int8 *)(a2 + 37);
  v10 = v7 & 0xF0 | (8 * (a1[222] & 1));
  *(_BYTE *)(a2 + 38) = v10;
  v11 = a1[220];
  *(_BYTE *)(a2 + 38) = v10 & 0xBF;
  *(_BYTE *)(a2 + 37) = result ^ (result ^ (32 * v11)) & 0x20;
  return result;
}
