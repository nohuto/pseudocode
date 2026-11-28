/*
 * XREFs of TcpCountSynRcvdInPartition @ 0x1400EFD90
 * Callers:
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpRepartitionHashTables @ 0x140093D18 (TcpRepartitionHashTables.c)
 *     TcpRepartitionTcbHashTable @ 0x1400941C4 (TcpRepartitionTcbHashTable.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1400EF46C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpInsertSynTcb @ 0x1400EF93C (TcpInsertSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x140166AD0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x14016A724 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCountSynRcvdInPartition(__int64 a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 result; // rax

  v2 = (unsigned int)++*(_DWORD *)(a1 + 148);
  if ( a2 )
    ++*(_DWORD *)(a1 + 156);
  if ( !*(_BYTE *)(a1 + 166) )
  {
    v3 = (unsigned int)SynRcvdLimit;
    if ( (unsigned int)v2 >= SynRcvdLimit )
    {
      result = (unsigned int)(3 * SynRcvdLimit);
      if ( (unsigned int)v2 >= (unsigned int)result
        || (v3 = (unsigned int)SynRcvdLimit >> 1, *(_DWORD *)(a1 + 152) >= (unsigned int)v3) )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay(a1, v3, v2);
      }
    }
  }
  return result;
}
