/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1C00A14D8
 * Callers:
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C00433D0 (TcpTcbHeaderSend.c)
 *     CTcpSendCallback @ 0x1C0074A38 (CTcpSendCallback.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpComputeDelAckTimeoutTcb @ 0x1C0046948 (TcpComputeDelAckTimeoutTcb.c)
 *     TcpComputeRtoTcb @ 0x1C009F85C (TcpComputeRtoTcb.c)
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1)
{
  char v1; // di
  __int64 v2; // r11
  __int16 v3; // bx
  int v4; // eax
  unsigned int v5; // r8d
  __int64 v6; // r11
  int v7; // r9d
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v11; // edx

  v1 = *(_BYTE *)(a1 + 528);
  v2 = a1;
  v3 = (*(_WORD *)(a1 + 120) >> 14) & 1;
  if ( !v3 )
    TcpComputeRtoTcb(a1);
  v4 = TcpComputeDelAckTimeoutTcb(v2);
  v7 = *(_DWORD *)(v6 + 108);
  v8 = v4 + 1;
  if ( v7 >= 4 && v5 < v8 + ((unsigned int)(*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) >> 10) )
    v5 += v8;
  if ( v5 > 0xEA60 )
    v5 = 60000;
  v9 = *(_DWORD *)(v6 + 548);
  if ( v9 - 1 > 0xFFFFFFFD || (v11 = *(_DWORD *)(v6 + 524), v9 >= v11 + v5) )
  {
    if ( *(_WORD *)(v6 + 554) == 300 )
      return v5;
    if ( v7 < 4 )
      return v5;
    if ( v3 )
      return v5;
    v11 = *(_DWORD *)(v6 + 524);
    v9 = 18900;
    if ( v11 >= 0x49D4 || v11 + v5 < 0x49D4 )
      return v5;
    *(_BYTE *)(v6 + 564) = v1;
  }
  return v9 - v11;
}
