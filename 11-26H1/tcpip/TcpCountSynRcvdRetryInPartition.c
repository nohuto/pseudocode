/*
 * XREFs of TcpCountSynRcvdRetryInPartition @ 0x140136C54
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x140046570 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 *     TcpRepartitionHashTables @ 0x140093D18 (TcpRepartitionHashTables.c)
 *     TcpRepartitionTcbHashTable @ 0x1400941C4 (TcpRepartitionTcbHashTable.c)
 * Callees:
 *     TcpPartitionDelay @ 0x14016A724 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdRetryInPartition(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  __int64 result; // rax

  ++*(_DWORD *)(a1 + 152);
  if ( !*(_BYTE *)(a1 + 166) )
  {
    v1 = *(unsigned int *)(a1 + 148);
    v2 = (unsigned int)SynRcvdLimit;
    if ( (unsigned int)v1 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( (unsigned int)v1 >= (unsigned int)result
        || (v2 = (unsigned int)SynRcvdLimit >> 1, *(_DWORD *)(a1 + 152) >= (unsigned int)v2) )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay(a1, v2, v1);
      }
    }
  }
  return result;
}
