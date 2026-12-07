/*
 * XREFs of TcpCountSynRcvdRetryInPartition
 * Callers:
 *     TcpProcessExpiredSynTcbTimers
 *     TcpProcessExpiredTcbTimers
 *     TcpRepartitionHashTables
 *     TcpRepartitionTcbHashTable
 * Callees:
 *     TcpPartitionDelay
 */

void __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  unsigned int v1; // r8d

  ++*(_DWORD *)(a1 + 152);
  if ( !*(_BYTE *)(a1 + 166) )
  {
    v1 = *(_DWORD *)(a1 + 148);
    if ( v1 >= SynRcvdLimit && (v1 >= 3 * SynRcvdLimit || *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      *(_BYTE *)(a1 + 165) = 1;
      TcpPartitionDelay(a1);
    }
  }
}
