/*
 * XREFs of MiPartitionTransferAllocateFinish
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 * Callees:
 *     MiFreePartitionTree
 *     MiInsertPartitionPages
 *     MiUpdatePartitionLargePfnBitMap
 */

__int64 __fastcall MiPartitionTransferAllocateFinish(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int updated; // edi
  __int64 *v5; // r15
  int v6; // r14d
  ULONG_PTR *v7; // r12
  int v8; // r9d
  __int64 *v10; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+38h] [rbp-40h]

  v2 = *(_QWORD *)a1;
  updated = a2;
  v12 = 0LL;
  v5 = (__int64 *)(a1 + 40);
  if ( a2 >= 0
    && ((v6 = *(_DWORD *)(a1 + 28), v7 = *(ULONG_PTR **)(a1 + 8), (v6 & 0x200) != 0)
     || (updated = MiUpdatePartitionLargePfnBitMap(*(_QWORD *)(a1 + 8), (_QWORD **)(a1 + 40)), updated >= 0)) )
  {
    v8 = 1;
    v10 = v5;
    v11 = 0LL;
    if ( (v6 & 0x400) != 0 )
    {
      v8 = 17;
    }
    LODWORD(v12) = v8;
    if ( (ULONG_PTR *)v2 != v7 )
    {
      v8 |= 2u;
      LODWORD(v12) = v8;
    }
    if ( (v6 & 8) != 0 )
    {
      v8 |= 4u;
      LODWORD(v12) = v8;
    }
    if ( (v6 & 0x200) != 0 )
    {
      v8 |= 8u;
      LODWORD(v12) = v8;
    }
    if ( (*(_DWORD *)(v2 + 4) & 0x20) != 0 )
    {
      LODWORD(v12) = v8 | 0x100;
    }
    return MiInsertPartitionPages((ULONG_PTR *)v2, v7, (__int64)&v10, *(_QWORD *)(a1 + 64));
  }
  else
  {
    MiFreePartitionTree(v2, v5, 1025, 1);
    return (unsigned int)updated;
  }
}
