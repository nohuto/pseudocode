/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x1C011D2EC
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C00426E0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionSynTcbHashTable @ 0x1C01266E8 (TcpRepartitionSynTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1C0126824 (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x1C01308F0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 104);
  if ( !*(_BYTE *)(a1 + 114) )
  {
    v1 = *(_DWORD *)(a1 + 100);
    if ( v1 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( v1 >= (unsigned int)result || *(_DWORD *)(a1 + 104) >= (unsigned int)SynRcvdLimit >> 1 )
      {
        *(_BYTE *)(a1 + 113) = 1;
        return TcpPartitionDelay(a1);
      }
    }
  }
  return result;
}
