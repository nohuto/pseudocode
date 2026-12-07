/*
 * XREFs of HvlStartBootLogicalProcessors
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalQueryMaximumProcessorCount
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpApplyIoCachePolicy
 *     HvlpDiscoverTopologyLocal
 *     HvlpEnableNextLogicalProcessor
 *     HvlpGetLpcbByApicId
 *     HvlpMapEarlyPages
 *     HvlpMapStatisticsPage
 *     HvlpQueryApicIdAndNumaNode
 *     HvlpReleaseHypercallPage
 *     HvlpSelectLpSet
 *     HvlpSelectVpSet
 *     HvlpUpdateLpcbIndex
 *     memset_0
 *     MmAllocateIndependentPages
 *     MmFreeIndependentPages
 *     qsort
 */

__int64 HvlStartBootLogicalProcessors()
{
  unsigned int v1; // r12d
  unsigned int v2; // r15d
  unsigned int MaximumProcessorCount; // ebx
  void *IndependentPages; // rax
  unsigned __int64 v5; // r13
  __int64 v6; // r14
  signed int ApicIdAndNumaNode; // esi
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rdi
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned int i; // edi
  unsigned int j; // r8d
  __int64 v15; // rax
  _DWORD *LpcbByApicId; // rax
  _BYTE *v17; // r9
  char v18; // r10
  unsigned __int64 v19; // rbx
  void *v20; // rax
  unsigned int *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rdx
  unsigned int k; // edi
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int16 v28; // di
  __int64 v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // [rsp+40h] [rbp-79h] BYREF
  __m256i v34; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 v35; // [rsp+68h] [rbp-51h]
  __int128 v36; // [rsp+70h] [rbp-49h] BYREF
  __int128 v37; // [rsp+80h] [rbp-39h]
  __m256i v38; // [rsp+90h] [rbp-29h] BYREF
  __int64 v39[2]; // [rsp+B0h] [rbp-9h] BYREF

  v39[0] = 0LL;
  memset(&v38, 0, 26);
  v36 = 0LL;
  v37 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  v1 = KiMaximumGroupSize;
  v2 = 0;
  v33 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(11LL, 64LL, &v36, &v33) >= 0 && v33 == 64 )
  {
    HvlpQueryProcessorNode = *((_QWORD *)&v36 + 1);
    HvlpQueryProximityId = v38.m256i_i64[1];
    HvlpQueryProximityNode = *((_QWORD *)&v37 + 1);
    HvlpQueryNodeDistance = v38.m256i_i64[3];
  }
  else
  {
    HvlpQueryProcessorNode = 0LL;
    HvlpQueryProximityId = 0LL;
    HvlpQueryProximityNode = 0LL;
    HvlpQueryNodeDistance = 0LL;
  }
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  v35 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v35, -1);
  v5 = 104 * MaximumProcessorCount;
  v6 = (__int64)IndependentPages;
  if ( !IndependentPages )
  {
    ApicIdAndNumaNode = -1073741670;
LABEL_48:
    if ( HvlpVpStatsPages )
    {
      MmFreeIndependentPages(HvlpVpStatsPages, v2);
      HvlpVpStatsPages = 0LL;
      HvlpVpStatsPagesCount = 0;
    }
    if ( HvlpLogicalProcessorRegions )
    {
      MmFreeIndependentPages((__int64)HvlpLogicalProcessorRegions, v5);
      HvlpLogicalProcessorRegions = 0LL;
      HvlpLogicalProcessorRegionsCount = 0;
    }
    return (unsigned int)ApicIdAndNumaNode;
  }
  memset_0(IndependentPages, 0, 40 * MaximumProcessorCount);
  v8 = (unsigned __int16 *)MmAllocateIndependentPages(104 * MaximumProcessorCount, -1);
  HvlpLogicalProcessorRegions = v8;
  v9 = v8;
  if ( !v8 )
  {
    ApicIdAndNumaNode = -1073741670;
    goto LABEL_47;
  }
  memset_0(v8, 0, 104 * MaximumProcessorCount);
  CurrentPrcb = KeGetCurrentPrcb();
  *(_OWORD *)v9 = xmmword_140E3EFE0;
  HvlpLogicalProcessorRegionsCount = MaximumProcessorCount;
  *((_OWORD *)v9 + 1) = xmmword_140E3EFF0;
  *((_OWORD *)v9 + 2) = xmmword_140E3F000;
  *((_OWORD *)v9 + 3) = xmmword_140E3F010;
  *((_OWORD *)v9 + 4) = xmmword_140E3F020;
  *((_OWORD *)v9 + 5) = xmmword_140E3F030;
  *((_QWORD *)v9 + 12) = qword_140E3F040;
  *((_DWORD *)v9 + 1) = 0;
  ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(0LL, (_DWORD *)v9 + 2, v9 + 1);
  if ( ApicIdAndNumaNode < 0 )
  {
    v2 = 0;
  }
  else
  {
    v11 = *((_DWORD *)v9 + 2);
    v12 = *(unsigned __int16 *)(KeNodeBlock[v9[1]] + 2);
    v9[48] = v12;
    *((_QWORD *)v9 + 3) = CurrentPrcb->StatisticsPage;
    *((_DWORD *)v9 + 5) = CurrentPrcb->Number;
    HvlpCpuVendor = CurrentPrcb->CpuVendor;
    HvlpDiscoverTopologyLocal(v12, v11, (unsigned int *)v9 + 3, (_DWORD *)v9 + 4);
    LODWORD(HvlpLogicalProcessorCount) = 1;
    HvlpVirtualProcessorCount = 0;
    *(_BYTE *)v9 = 1;
    ApicIdAndNumaNode = HvlpSelectLpSet(MaximumProcessorCount, v6);
    if ( ApicIdAndNumaNode < 0 )
    {
      goto LABEL_45;
    }
    for ( i = 1; i < MaximumProcessorCount; ++i )
    {
      if ( *(_BYTE *)(v6 + 40LL * i + 1) )
      {
        if ( (int)HvlpEnableNextLogicalProcessor(*(_DWORD *)(v6 + 40LL * i + 4), *(_WORD *)(v6 + 40LL * i + 8)) < 0 )
        {
          break;
        }
        LODWORD(HvlpLogicalProcessorCount) = HvlpLogicalProcessorCount + 1;
        *(_BYTE *)(v6 + 40LL * i + 2) = 1;
      }
    }
    ApicIdAndNumaNode = HvlpSelectVpSet(MaximumProcessorCount, v6, v1);
    if ( ApicIdAndNumaNode < 0 )
    {
LABEL_45:
      v2 = 0;
    }
    else
    {
      for ( j = 0; j < MaximumProcessorCount; ++j )
      {
        v15 = v6 + 40LL * j;
        if ( *(_BYTE *)(v15 + 1) || *(_BYTE *)(v15 + 3) )
        {
          LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v15 + 4));
          if ( v18 )
          {
            ++HvlpVirtualProcessorCount;
            *((_BYTE *)LpcbByApicId + 1) = 1;
          }
          if ( *v17 )
          {
            ++HvlpActiveProcessorCount;
            *((_BYTE *)LpcbByApicId + 98) = 1;
          }
        }
      }
      if ( (HvlpRootFlags & 0x10) != 0 )
      {
        v2 = 8 * HvlpVirtualProcessorCount;
        v19 = (unsigned int)(8 * HvlpVirtualProcessorCount);
        v20 = (void *)MmAllocateIndependentPages(v19, -1);
        HvlpVpStatsPages = (__int64)v20;
        if ( !v20 )
        {
LABEL_29:
          ApicIdAndNumaNode = -1073741670;
          goto LABEL_47;
        }
        memset_0(v20, 0, v19);
        HvlpVpStatsPagesCount = HvlpVirtualProcessorCount;
      }
      else
      {
        v2 = 0;
      }
      if ( (HvlpRootFlags & 0x10) != 0 )
      {
        v21 = (unsigned int *)HvlpLogicalProcessorRegions;
        v34.m256i_i32[3] = 0;
        v34.m256i_i64[0] = -1LL;
        v34.m256i_i32[2] = *((_DWORD *)HvlpLogicalProcessorRegions + 5);
        ApicIdAndNumaNode = HvlpMapStatisticsPage(65538, &v34, v39);
        if ( ApicIdAndNumaNode < 0 )
        {
          goto LABEL_47;
        }
        v23 = HvlpMapEarlyPages(v39[0], v22, 2LL);
        v24 = HvlpVpStatsPages;
        *(_QWORD *)(HvlpVpStatsPages + 8LL * v21[5]) = v23;
        if ( !*(_QWORD *)(v24 + 8LL * v21[5]) )
        {
          goto LABEL_29;
        }
      }
      if ( (HvlpRootFlags & 0x800) == 0 )
      {
        goto LABEL_42;
      }
      if ( HvlpActiveProcessorCount != (_DWORD)HvlpLogicalProcessorCount )
      {
        qsort(HvlpLogicalProcessorRegions, (unsigned int)HvlpLogicalProcessorCount, 0x68uLL, HvlpCompareActiveLpcbs);
        for ( k = 0; k < (unsigned int)HvlpLogicalProcessorCount; ++k )
        {
          ApicIdAndNumaNode = HvlpUpdateLpcbIndex((__int64)HvlpLogicalProcessorRegions + 104 * k, k);
          if ( ApicIdAndNumaNode < 0 )
          {
            goto LABEL_47;
          }
        }
      }
      memset(&v34, 0, 28);
      v26 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v34, 1, 0LL, 8LL);
      v27 = v34.m256i_i64[3];
      v26[1] = HvlpActiveProcessorCount;
      *v26 = 5;
      v28 = HvcallInitiateHypercall(135LL, v27, 0LL);
      ApicIdAndNumaNode = v28 != 0 ? 0xC0000001 : 0;
      HvlpReleaseHypercallPage((unsigned int *)&v34, v29);
      if ( !v28 )
      {
LABEL_42:
        ApicIdAndNumaNode = 0;
        if ( !KeDynamicPartitioningSupported )
        {
          memset(&v34, 0, 28);
          v30 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v34, 1, (__int64)v39, 8LL);
          v31 = v34.m256i_i64[3];
          *(_DWORD *)v30 = 4;
          HvcallInitiateHypercall(135LL, v31, 0LL);
          HvlpReleaseHypercallPage((unsigned int *)&v34, v32);
        }
        HvlpApplyIoCachePolicy();
      }
    }
  }
LABEL_47:
  MmFreeIndependentPages(v6, v35);
  if ( ApicIdAndNumaNode < 0 )
  {
    goto LABEL_48;
  }
  return (unsigned int)ApicIdAndNumaNode;
}
