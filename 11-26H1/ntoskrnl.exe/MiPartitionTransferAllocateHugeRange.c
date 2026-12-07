/*
 * XREFs of MiPartitionTransferAllocateHugeRange
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 * Callees:
 *     MiAddRangeToPartitionTree
 *     MiGetHugeBadRangeFromNode
 *     MiGetHugeRange
 *     MiGetNextPageColor
 *     MiHugeRangeIsZeroed
 *     MiInitializePageColorBase
 *     MiInsertHugeRangeInPartition
 */

__int64 __fastcall MiPartitionTransferAllocateHugeRange(__int64 a1)
{
  int v1; // r14d
  __int64 v2; // r15
  int v3; // ebp
  unsigned int *v4; // rax
  unsigned int v6; // eax
  int HugeBadRangeFromNode; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned int NextPageColor; // eax
  __int64 v12; // rbx
  char IsZeroed; // di
  unsigned __int64 v15; // rbx
  _OWORD v16[4]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_DWORD *)(a1 + 32) & 1;
  v2 = *(_QWORD *)a1;
  v3 = *(_DWORD *)(a1 + 28) & 0x800;
  v4 = *(unsigned int **)(a1 + 48);
  v16[0] = 0LL;
  while ( 1 )
  {
    v6 = *v4;
    if ( v3 )
    {
      HugeBadRangeFromNode = MiGetHugeBadRangeFromNode((unsigned __int16 *)v2, v6);
    }
    else
    {
      v9 = *(_QWORD *)(v2 + 16);
      v10 = 56320LL * v6;
      MiInitializePageColorBase(0LL, 0, v6 + 1, (__int64)v16);
      *(_QWORD *)&v16[0] = v10 + v9 + 14128;
      NextPageColor = MiGetNextPageColor((__int64)v16);
      HugeBadRangeFromNode = MiGetHugeRange(v2, NextPageColor, v1 != 0 ? 4096 : 4144);
    }
    v12 = HugeBadRangeFromNode & 0x3FFFFF;
    if ( (HugeBadRangeFromNode & 0x3FFFFF) != 0 )
    {
      break;
    }
    *(_QWORD *)(a1 + 48) += 4LL;
    v4 = *(unsigned int **)(a1 + 48);
    if ( v4 == *(unsigned int **)(a1 + 56) )
    {
      return 3221225495LL;
    }
  }
  IsZeroed = MiHugeRangeIsZeroed(v8, HugeBadRangeFromNode);
  v15 = v12 << 18;
  if ( MiAddRangeToPartitionTree((__int64 *)(a1 + 40), v15, 0x40000uLL, IsZeroed) )
  {
    *(_QWORD *)(a1 + 64) += 0x40000LL;
    return 0LL;
  }
  else
  {
    MiInsertHugeRangeInPartition(v15, IsZeroed);
    return 3221225626LL;
  }
}
