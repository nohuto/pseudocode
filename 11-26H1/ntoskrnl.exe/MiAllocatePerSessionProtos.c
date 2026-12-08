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
  ULONG_PTR *ControlAreaPartition; // r14
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rbp
  __int64 *ProtoPool; // rax
  __int64 *v12; // rdi
  __int64 SubsectionPte; // r8
  unsigned int v14; // r9d
  __int64 *i; // r10
  __int16 v16; // ax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  void *v20; // rcx

  v2 = *(unsigned int *)(a1 + 44);
  v4 = *(_QWORD *)a1;
  *a2 = 0LL;
  ControlAreaPartition = (ULONG_PTR *)MiGetControlAreaPartition(v4);
  if ( (unsigned int)MiChargeCommit(ControlAreaPartition, *(unsigned int *)(a1 + 44), 0) )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(64LL, 88LL, 1934847309LL, CurrentProcessorColor | 0x80000000);
    v9 = PoolMm;
    if ( PoolMm )
    {
      v10 = 8 * v2;
      *((_DWORD *)PoolMm + 20) = 1;
      ProtoPool = (__int64 *)MiAllocateProtoPool(274LL, 8 * v2, 1951624525LL);
      v12 = ProtoPool;
      if ( ProtoPool )
      {
        v9[9] = ProtoPool;
        memset_0(ProtoPool, 0, v10);
        SubsectionPte = MiMakeSubsectionPte(a1);
        v14 = 0;
        v9[6] = v9[6] & 0xFFFFFFFFFFFFFFF8uLL | 3;
        for ( i = *(__int64 **)(a1 + 8); v14 < *(_DWORD *)(a1 + 44); ++v14 )
        {
          if ( !*i )
          {
            break;
          }
          if ( (*i & 1) != 0
            || (v16 = MiReverseSwizzleInvalidPte(*i), (v16 & 0x400) != 0)
            || (v16 & 0x800) != 0
            || (v16 & 8) != 0 )
          {
            *v12 = SubsectionPte;
          }
          else
          {
            *v12 = v17;
          }
          ++v12;
          ++i;
        }
        v9[7] = v14;
        MiUpdateSystemProtoPtesTree(v9 + 3, 1);
        *a2 = v9;
        return 0;
      }
      v20 = (void *)v9[9];
      if ( v20 )
      {
        MiFreeProtoPool(v20, v10);
      }
      ExFreePoolWithTag(v9, 0);
    }
    v18 = -1073741670;
    MiReturnCommit((__int64)ControlAreaPartition, *(unsigned int *)(a1 + 44), 0);
    return v18;
  }
  return 3221225773LL;
}
