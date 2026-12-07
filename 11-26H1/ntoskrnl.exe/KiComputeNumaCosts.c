/*
 * XREFs of KiComputeNumaCosts
 * Callers:
 *     KeInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvlQueryNumaDistance
 *     KeIsEmptyGroupMask
 *     KeQueryNodeActiveAffinity
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiGetHalNumaConversionFactor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFreePagesFromMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     qsort
 */

char KiComputeNumaCosts()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  char *Pool2; // rax
  unsigned __int16 v3; // cx
  int v4; // r15d
  __int64 v5; // rdi
  unsigned int v6; // ebx
  int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // rsi
  USHORT i; // r14
  _GROUP_AFFINITY *p_PreviousAffinity; // rdx
  MM_NODE_NUMBER_ZERO_BASED IdealNode; // ebx
  struct _MDL *PartitionNodePagesForMdl; // rax
  struct _MDL *v14; // r12
  int v15; // edx
  char *v16; // r11
  unsigned __int8 CurrentIrql; // r14
  char *v18; // rcx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // r15
  unsigned int v21; // ebx
  int v22; // r8d
  unsigned __int64 v23; // r11
  __int64 v24; // rdi
  unsigned __int16 *v25; // r13
  int v26; // eax
  int v27; // r9d
  __int64 v28; // rsi
  unsigned __int16 *v29; // rcx
  int v30; // eax
  _QWORD *v31; // r15
  int v32; // edx
  __int64 v33; // rax
  __int64 v34; // r12
  int v35; // ecx
  __int64 v36; // r10
  __int64 v37; // r9
  unsigned int v38; // r14d
  unsigned __int64 HalNumaConversionFactor; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // rbx
  unsigned int v42; // edi
  unsigned int v43; // r10d
  int v44; // esi
  __int64 v45; // r9
  unsigned __int16 *v46; // rax
  __int64 v47; // rdx
  size_t v48; // rdx
  unsigned int v49; // r10d
  unsigned int v50; // r9d
  int v51; // r11d
  __int64 v52; // rax
  __int64 v53; // rdx
  int v55; // [rsp+40h] [rbp-C0h]
  int v56; // [rsp+40h] [rbp-C0h]
  __int64 v57; // [rsp+48h] [rbp-B8h] BYREF
  PHYSICAL_ADDRESS HighAddress; // [rsp+50h] [rbp-B0h]
  _GROUP_AFFINITY Affinity; // [rsp+58h] [rbp-A8h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+70h] [rbp-90h] BYREF
  _DWORD Base[256]; // [rsp+80h] [rbp-80h] BYREF

  PreviousAffinity = 0LL;
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
LABEL_78:
    LOBYTE(Pool2) = 1;
    return (char)Pool2;
  }
  v0 = (unsigned __int16)KeNumberNodes * (unsigned int)(unsigned __int16)KeNumberNodes;
  v1 = (unsigned int)v0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 10 * v0, 'cNeK');
  KiActualNodeCost = Pool2;
  if ( Pool2 )
  {
    KiNodeGraph = &Pool2[8 * v1];
    if ( (_DWORD)v1 )
    {
      memset_0(Pool2, -1, 8 * (8 * v1 / 8uLL));
    }
    v3 = KeNumberNodes;
    v4 = 0;
    HighAddress.QuadPart = -1LL;
    v5 = 0LL;
    v55 = 0;
    LODWORD(v57) = 0;
    Affinity = 0LL;
    if ( KeNumberNodes )
    {
      while ( 1 )
      {
        if ( (HvlEnlightenments & 0x800) != 0 )
        {
          v6 = 0;
          if ( v3 )
          {
            do
            {
              v57 = 0LL;
              HvlQueryNumaDistance(v5, v6, &v57);
              v7 = v5 * (unsigned __int16)KeNumberNodes;
              if ( v57 == -1 )
              {
                *((_QWORD *)KiActualNodeCost + v6 + v7) = -1LL;
              }
              else
              {
                *((_QWORD *)KiActualNodeCost + v6 + v7) = (unsigned __int64)(v57 << 9) >> 10;
              }
              v3 = KeNumberNodes;
              ++v6;
            }
            while ( v6 < (unsigned __int16)KeNumberNodes );
          }
          goto LABEL_43;
        }
        v8 = KeNodeBlock[v5];
        if ( *(_WORD *)v8 != *(_WORD *)(v8 + 2) )
        {
          goto LABEL_43;
        }
        if ( !KeIsEmptyGroupMask((unsigned __int64 *)(v8 + 16)) )
        {
          break;
        }
        v9 = 0LL;
        for ( i = *(_WORD *)v8; (unsigned int)v9 < (unsigned __int16)KeNumberNodes; v9 = (unsigned int)(v9 + 1) )
        {
          v8 = KeNodeBlock[v9];
          if ( *(_WORD *)(v8 + 2) == i && !KeIsEmptyGroupMask((unsigned __int64 *)(v8 + 16)) )
          {
            break;
          }
        }
        v3 = KeNumberNodes;
        if ( (_DWORD)v9 != (unsigned __int16)KeNumberNodes )
        {
          goto LABEL_24;
        }
LABEL_43:
        v5 = (unsigned int)(v5 + 1);
        LODWORD(v57) = v5;
        if ( (unsigned int)v5 >= v3 )
        {
          if ( v55 == 1 )
          {
            KeRevertToUserGroupAffinityThread(&PreviousAffinity);
          }
          goto LABEL_46;
        }
        v4 = v55;
      }
      LODWORD(v9) = v5;
LABEL_24:
      KeQueryNodeActiveAffinity(*(_WORD *)v8, &Affinity, 0LL);
      Affinity.Mask &= Affinity.Mask ^ (Affinity.Mask - 1);
      if ( v4 )
      {
        p_PreviousAffinity = 0LL;
      }
      else
      {
        v55 = 1;
        p_PreviousAffinity = &PreviousAffinity;
      }
      KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
      v3 = KeNumberNodes;
      IdealNode = 0;
      if ( KeNumberNodes )
      {
        do
        {
          PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                       0LL,
                                       HighAddress,
                                       0LL,
                                       0x1000uLL,
                                       MmNonCached,
                                       IdealNode,
                                       7u,
                                       0LL);
          v14 = PartitionNodePagesForMdl;
          if ( PartitionNodePagesForMdl )
          {
            v16 = (char *)MmMapLockedPagesSpecifyCache(PartitionNodePagesForMdl, 0, MmNonCached, 0LL, 0, 0x40000020u);
            if ( v16 )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v15) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
              }
              v18 = v16 + 4096;
              v19 = __rdtsc();
              while ( v16 < v18 )
              {
                v16 += 8;
              }
              v20 = __rdtsc();
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              __writecr8(CurrentIrql);
              *((_QWORD *)KiActualNodeCost + IdealNode + (_DWORD)v9 * (unsigned __int16)KeNumberNodes) = v20 - v19;
            }
            MiFreePagesFromMdl((ULONG_PTR)v14, 0, 0, 0LL);
            ExFreePoolWithTag(v14, 0);
          }
          v3 = KeNumberNodes;
          ++IdealNode;
        }
        while ( IdealNode < (unsigned __int16)KeNumberNodes );
        LODWORD(v5) = v57;
      }
      goto LABEL_43;
    }
LABEL_46:
    v21 = (unsigned __int16)KeNumberNodes;
    v22 = 0;
    v23 = 0LL;
    LODWORD(v57) = 0;
    v24 = 0LL;
    if ( KeNumberNodes )
    {
      do
      {
        v25 = (unsigned __int16 *)KeNodeBlock[v24];
        v26 = *v25;
        if ( (_WORD)v26 == v25[1] )
        {
          v27 = v21 * v26;
          v28 = 0LL;
          v56 = v21 * v26;
          do
          {
            v29 = (unsigned __int16 *)KeNodeBlock[v28];
            v30 = *v29;
            if ( (_WORD)v30 == v29[1] )
            {
              v31 = KiActualNodeCost;
              v32 = *v29;
              v33 = (unsigned int)(v27 + v30);
              v34 = (unsigned int)v33;
              if ( *((_QWORD *)KiActualNodeCost + v33) == -1LL )
              {
                v35 = *v25;
                v36 = v35 + v21 * v32;
                v37 = *((_QWORD *)KiActualNodeCost + v36);
                if ( v37 == -1 )
                {
                  v38 = *((_DWORD *)KeNodeDistance + (int)(v32 + v21 * v35));
                  if ( v38 != 1 || (v38 = *((_DWORD *)KeNodeDistance + (int)v36), v38 != 1) )
                  {
                    if ( !v22 )
                    {
                      HalNumaConversionFactor = KiGetHalNumaConversionFactor((int *)&v57);
                      v22 = v57;
                      v23 = HalNumaConversionFactor;
                    }
                    if ( v22 == 2 )
                    {
                      v40 = v23 * v38 / 0x64;
                    }
                    else if ( v22 == 3 )
                    {
                      v40 = 100 * (unsigned __int64)v38 / v23;
                    }
                    else
                    {
                      v40 = -1LL;
                    }
                    v31[v34] = v40;
                  }
                }
                else
                {
                  *((_QWORD *)KiActualNodeCost + v33) = v37;
                }
                v27 = v56;
              }
            }
            v28 = (unsigned int)(v28 + 1);
          }
          while ( (unsigned int)v28 < v21 );
        }
        v24 = (unsigned int)(v24 + 1);
      }
      while ( (unsigned int)v24 < v21 );
      v41 = 0LL;
      do
      {
        v42 = (unsigned __int16)KeNumberNodes;
        v43 = 0;
        v44 = (unsigned __int16)KeNumberNodes * *(unsigned __int16 *)(KeNodeBlock[v41] + 2);
        if ( KeNumberNodes )
        {
          v45 = 0LL;
          do
          {
            v46 = (unsigned __int16 *)KeNodeBlock[v45];
            Base[4 * v45] = v43;
            if ( v46 )
            {
              v47 = *((_QWORD *)KiActualNodeCost + v44 + (unsigned int)*v46);
              *(_QWORD *)&Base[4 * v45 + 2] = v47;
              if ( !v47 )
              {
                *(_QWORD *)&Base[4 * v45 + 2] = 1LL;
              }
            }
            else
            {
              *(_QWORD *)&Base[4 * v45 + 2] = -1LL;
            }
            ++v43;
            ++v45;
          }
          while ( v43 < v42 );
        }
        v48 = (unsigned __int16)KeNumberNodes;
        *(_QWORD *)&Base[4 * (unsigned int)v41 + 2] = 0LL;
        qsort(Base, v48, 0x10uLL, MiNodeCostSort);
        v49 = (unsigned __int16)KeNumberNodes;
        v50 = 0;
        if ( KeNumberNodes )
        {
          v51 = v41 * (unsigned __int16)KeNumberNodes;
          do
          {
            v52 = v51 + v50;
            v53 = v50++;
            *((_WORD *)KiNodeGraph + v52) = Base[4 * v53];
          }
          while ( v50 < v49 );
        }
        v41 = (unsigned int)(v41 + 1);
      }
      while ( (unsigned int)v41 < v49 );
    }
    goto LABEL_78;
  }
  return (char)Pool2;
}
