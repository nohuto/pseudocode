/*
 * XREFs of TcpDropSynRcvdFromPartition @ 0x1400C0040
 * Callers:
 *     TcpRepartitionHashTables @ 0x140093D18 (TcpRepartitionHashTables.c)
 *     TcpRepartitionTcbHashTable @ 0x1400941C4 (TcpRepartitionTcbHashTable.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpShutdownSynTcb @ 0x1400F0578 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionDelay @ 0x14016A724 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpDropSynRcvdFromPartition(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 result; // rax

  if ( a2 )
    --*(_DWORD *)(a1 + 152);
  if ( a3 )
    --*(_DWORD *)(a1 + 156);
  v3 = (unsigned int)--*(_DWORD *)(a1 + 148);
  if ( *(_BYTE *)(a1 + 166) )
  {
    v4 = (unsigned int)SynRcvdLimit;
    result = (unsigned int)(2 * SynRcvdLimit);
    if ( (unsigned int)v3 < (unsigned int)result )
    {
      if ( (unsigned int)v3 < (unsigned int)SynRcvdLimit >> 1
        || (result = (unsigned int)(3 * SynRcvdLimit) >> 3, *(_DWORD *)(a1 + 152) < (unsigned int)result) )
      {
        *(_BYTE *)(a1 + 165) = 1;
        return TcpPartitionDelay(a1, v3, v4);
      }
    }
  }
  return result;
}
