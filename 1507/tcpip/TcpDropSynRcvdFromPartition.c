/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1C011DE94
 * Callers:
 *     TcpRemoveTcb @ 0x1C003E374 (TcpRemoveTcb.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01266E8 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0126824 (TcpRepartitionTcbHashTable.c)
 *     TcpShutdownSynTcb @ 0x1C0128450 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C01308F0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2)
{
  __int64 result; // rax
  unsigned int v3; // r8d

  result = 0xFFFFFFFFLL;
  if ( a2 )
    --*(_DWORD *)(a1 + 104);
  v3 = --*(_DWORD *)(a1 + 100);
  if ( *(_BYTE *)(a1 + 114) )
  {
    result = (unsigned int)(2 * SynRcvdLimit);
    if ( v3 < (unsigned int)result )
    {
      if ( v3 < (unsigned int)SynRcvdLimit >> 1
        || (result = (unsigned int)(3 * SynRcvdLimit) >> 3, *(_DWORD *)(a1 + 104) < (unsigned int)result) )
      {
        *(_BYTE *)(a1 + 113) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
