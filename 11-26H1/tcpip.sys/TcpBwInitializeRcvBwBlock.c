/*
 * XREFs of TcpBwInitializeRcvBwBlock
 * Callers:
 *     TcpUpdateTcbEstats
 * Callees:
 *     TcpBwInitializeBandwidthBlock
 */

char __fastcall TcpBwInitializeRcvBwBlock(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a2 + 48) &= 0xFCu;
  *(_DWORD *)(a2 + 40) = 0;
  *(_BYTE *)(a2 + 44) = 0;
  *(_DWORD *)(a2 + 52) = 0;
  return TcpBwInitializeBandwidthBlock(a1, a2);
}
