/*
 * XREFs of MiAllocatePerSessionProtos
 * Callers:
 *     MiCreatePerSessionProtos
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiAllocateProtoPool
 *     MiChargeCommit
 *     MiFreeProtoPool
 *     MiGetControlAreaPartition
 *     MiMakeSubsectionPte
 *     MiReturnCommit
 *     MiReverseSwizzleInvalidPte
 *     MiUpdateSystemProtoPtesTree
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAllocatePerSessionProtos(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 ControlAreaPartition; // r14
  __int64 v7; // r9
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rbp
  __int64 *ProtoPool; // rax
  __int64 *v13; // rdi
  __int64 SubsectionPte; // r8
  unsigned int v15; // r9d
  __int64 *i; // r10
  __int16 v17; // ax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  void *v21; // rcx

  v2 = *(unsigned int *)(a1 + 44);
  v4 = *(_QWORD *)a1;
  *a2 = 0LL;
  ControlAreaPartition = MiGetControlAreaPartition(v4);
  if ( (unsigned int)MiChargeCommit(ControlAreaPartition, *(unsigned int *)(a1 + 44), 0LL, v7) )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(64LL, 88LL, 1934847309LL, CurrentProcessorColor | 0x80000000);
    v10 = PoolMm;
    if ( PoolMm )
    {
      v11 = 8 * v2;
      *((_DWORD *)PoolMm + 20) = 1;
      ProtoPool = (__int64 *)MiAllocateProtoPool(274LL, 8 * v2, 1951624525LL);
      v13 = ProtoPool;
      if ( ProtoPool )
      {
        v10[9] = ProtoPool;
        memset_0(ProtoPool, 0, v11);
        SubsectionPte = MiMakeSubsectionPte(a1);
        v15 = 0;
        v10[6] = v10[6] & 0xFFFFFFFFFFFFFFF8uLL | 3;
        for ( i = *(__int64 **)(a1 + 8); v15 < *(_DWORD *)(a1 + 44); ++v15 )
        {
          if ( !*i )
          {
            break;
          }
          if ( (*i & 1) != 0
            || (v17 = MiReverseSwizzleInvalidPte(*i), (v17 & 0x400) != 0)
            || (v17 & 0x800) != 0
            || (v17 & 8) != 0 )
          {
            *v13 = SubsectionPte;
          }
          else
          {
            *v13 = v18;
          }
          ++v13;
          ++i;
        }
        v10[7] = v15;
        MiUpdateSystemProtoPtesTree(v10 + 3, 1);
        *a2 = v10;
        return 0;
      }
      v21 = (void *)v10[9];
      if ( v21 )
      {
        MiFreeProtoPool(v21, v11);
      }
      ExFreePoolWithTag(v10, 0);
    }
    v19 = -1073741670;
    MiReturnCommit(ControlAreaPartition, *(unsigned int *)(a1 + 44), 0);
    return v19;
  }
  return 3221225773LL;
}
