/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1C011D2B0
 * Callers:
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01266E8 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0126824 (TcpRepartitionTcbHashTable.c)
 *     TcpInsertSynTcb @ 0x1C0127E70 (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0128638 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0128744 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C01308F0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax

  v1 = ++*(_DWORD *)(a1 + 100);
  if ( !*(_BYTE *)(a1 + 114) && v1 >= SynRcvdLimit )
  {
    result = (unsigned int)(3 * SynRcvdLimit);
    if ( v1 >= (unsigned int)result || *(_DWORD *)(a1 + 104) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 113) = 1;
      return TcpPartitionDelay(a1);
    }
  }
  return result;
}
