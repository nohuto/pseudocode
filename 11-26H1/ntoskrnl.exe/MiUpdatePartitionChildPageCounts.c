/*
 * XREFs of MiUpdatePartitionChildPageCounts
 * Callers:
 *     MiChangePagesPartitionId
 *     MiCreateDynamicPfns
 *     MiDeleteDynamicPfns
 *     MiMoveBadPagePartition
 *     MiTransferPartitionPageRun
 * Callees:
 *     MiPageToNode
 *     MiRestrictRangeToNode
 */

void __fastcall MiUpdatePartitionChildPageCounts(__int64 a1, __int64 a2, ULONG_PTR a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rbx
  ULONG_PTR v8; // rdi
  unsigned int v9; // eax

  v4 = a4;
  if ( ((ULONG_PTR *)a2 == &MiSystemPartition || (ULONG_PTR *)a1 == &MiSystemPartition)
    && (*(_DWORD *)(a2 + 4) & 0x20) == 0
    && (*(_DWORD *)(a1 + 4) & 0x20) == 0
    && a4 )
  {
    do
    {
      v8 = MiRestrictRangeToNode(a3, v4);
      v9 = MiPageToNode(a3);
      if ( (ULONG_PTR *)a2 == &MiSystemPartition )
      {
        _InterlockedAdd64((volatile signed __int64 *)&MiState + v9 + 5159, v8);
      }
      else if ( (ULONG_PTR *)a1 == &MiSystemPartition )
      {
        _InterlockedAdd64((volatile signed __int64 *)&MiState + v9 + 5159, -(__int64)v8);
      }
      a3 += v8;
      v4 -= v8;
    }
    while ( v4 );
  }
}
