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
  __int64 v8; // rcx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rbp
  __int64 *ProtoPool; // rax
  __int64 *v14; // rdi
  __int64 SubsectionPte; // r8
  unsigned int v16; // r9d
  __int64 *i; // r10
  __int16 v18; // ax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  void *v22; // rcx

  v2 = *(unsigned int *)(a1 + 44);
  v4 = *(_QWORD *)a1;
  *a2 = 0LL;
  ControlAreaPartition = MiGetControlAreaPartition(v4);
  if ( (unsigned int)MiChargeCommit(ControlAreaPartition, *(unsigned int *)(a1 + 44), 0LL, v7) )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v8);
    PoolMm = ExAllocatePoolMm(64LL, 88LL, 1934847309LL, CurrentProcessorColor | 0x80000000);
    v11 = PoolMm;
    if ( PoolMm )
    {
      v12 = 8 * v2;
      *((_DWORD *)PoolMm + 20) = 1;
      ProtoPool = (__int64 *)MiAllocateProtoPool(274LL, 8 * v2, 1951624525LL);
      v14 = ProtoPool;
      if ( ProtoPool )
      {
        v11[9] = ProtoPool;
        memset_0(ProtoPool, 0, v12);
        SubsectionPte = MiMakeSubsectionPte(a1);
        v16 = 0;
        v11[6] = v11[6] & 0xFFFFFFFFFFFFFFF8uLL | 3;
        for ( i = *(__int64 **)(a1 + 8); v16 < *(_DWORD *)(a1 + 44); ++v16 )
        {
          if ( !*i )
          {
            break;
          }
          if ( (*i & 1) != 0
            || (v18 = MiReverseSwizzleInvalidPte(*i), (v18 & 0x400) != 0)
            || (v18 & 0x800) != 0
            || (v18 & 8) != 0 )
          {
            *v14 = SubsectionPte;
          }
          else
          {
            *v14 = v19;
          }
          ++v14;
          ++i;
        }
        v11[7] = v16;
        MiUpdateSystemProtoPtesTree(v11 + 3, 1);
        *a2 = v11;
        return 0;
      }
      v22 = (void *)v11[9];
      if ( v22 )
      {
        MiFreeProtoPool(v22, v12);
      }
      ExFreePoolWithTag(v11, 0);
    }
    v20 = -1073741670;
    MiReturnCommit(ControlAreaPartition, *(unsigned int *)(a1 + 44), 0);
    return v20;
  }
  return 3221225773LL;
}
