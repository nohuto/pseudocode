/*
 * XREFs of InsertEndpointToPerProcEndpointTable @ 0x1C0058BD8
 * Callers:
 *     InetReplacePortEndpoint @ 0x1C0058B04 (InetReplacePortEndpoint.c)
 *     InetAcquirePortFromReservation @ 0x1C007B6DC (InetAcquirePortFromReservation.c)
 *     InsertEndpointInAssignment @ 0x1C007D510 (InsertEndpointInAssignment.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     ComputeHashKey @ 0x1C018D5B8 (ComputeHashKey.c)
 */

char __fastcall InsertEndpointToPerProcEndpointTable(__int64 a1, __int64 a2)
{
  char *PoolWithTag; // rax
  unsigned __int64 v4; // rsi
  unsigned int v5; // ebp
  char *v6; // rbx

  LODWORD(PoolWithTag) = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x10) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
    v5 = ComputeHashKey(
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 10),
           *(unsigned __int16 *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 12),
           *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFFCuLL) + 16));
    PoolWithTag = (char *)RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16), v5, 0LL);
    if ( !PoolWithTag )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x61506E49u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x20uLL);
        *(_QWORD *)v6 = v4;
        LOBYTE(PoolWithTag) = RtlInsertEntryHashTable(
                                *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 16),
                                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v6 + 8),
                                v5,
                                0LL);
      }
    }
  }
  return (char)PoolWithTag;
}
