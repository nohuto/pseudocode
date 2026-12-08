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
  unsigned int v1; // r15d
  unsigned int MaximumProcessorCount; // ebx
  void *IndependentPages; // rax
  unsigned __int64 v4; // r13
  __int64 v5; // r14
  signed int ApicIdAndNumaNode; // esi
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int i; // edi
  unsigned int j; // r8d
  __int64 v14; // rax
  _DWORD *LpcbByApicId; // rax
  _BYTE *v16; // r9
  char v17; // r10
  unsigned __int64 v18; // rbx
  void *v19; // rax
  unsigned int *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  unsigned int k; // edi
  _DWORD *v25; // rax
  __int64 v26; // rdx
  __int16 v27; // di
  __int64 v28; // rdx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // [rsp+40h] [rbp-79h] BYREF
  __m256i v33; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-51h]
  __int128 v35; // [rsp+70h] [rbp-49h] BYREF
  __int128 v36; // [rsp+80h] [rbp-39h]
  __m256i v37; // [rsp+90h] [rbp-29h] BYREF
  __int64 v38[2]; // [rsp+B0h] [rbp-9h] BYREF

  v38[0] = 0LL;
  memset(&v37, 0, 26);
  v35 = 0LL;
  v36 = 0LL;
  if ( (HvlpFlags & 2) == 0 )
  {
    return 0LL;
  }
  v1 = 0;
  v32 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(11LL, 64LL, &v35, &v32) >= 0 && v32 == 64 )
  {
    HvlpQueryProcessorNode = *((_QWORD *)&v35 + 1);
    HvlpQueryProximityId = v37.m256i_i64[1];
    HvlpQueryProximityNode = *((_QWORD *)&v36 + 1);
    HvlpQueryNodeDistance = v37.m256i_i64[3];
  }
  else
  {
    HvlpQueryProcessorNode = 0LL;
    HvlpQueryProximityId = 0LL;
    HvlpQueryProximityNode = 0LL;
    HvlpQueryNodeDistance = 0LL;
  }
  MaximumProcessorCount = HalQueryMaximumProcessorCount();
  v34 = 40 * MaximumProcessorCount;
  IndependentPages = (void *)MmAllocateIndependentPages(v34, -1);
  v4 = 104 * MaximumProcessorCount;
  v5 = (__int64)IndependentPages;
  if ( !IndependentPages )
  {
    ApicIdAndNumaNode = -1073741670;
LABEL_48:
    if ( HvlpVpStatsPages )
    {
      MmFreeIndependentPages(HvlpVpStatsPages, v1);
      HvlpVpStatsPages = 0LL;
      HvlpVpStatsPagesCount = 0;
    }
    if ( HvlpLogicalProcessorRegions )
    {
      MmFreeIndependentPages((__int64)HvlpLogicalProcessorRegions, v4);
      HvlpLogicalProcessorRegions = 0LL;
      HvlpLogicalProcessorRegionsCount = 0;
    }
    return (unsigned int)ApicIdAndNumaNode;
  }
  memset_0(IndependentPages, 0, 40 * MaximumProcessorCount);
  v7 = (unsigned __int16 *)MmAllocateIndependentPages(104 * MaximumProcessorCount, -1);
  HvlpLogicalProcessorRegions = v7;
  v8 = v7;
  if ( !v7 )
  {
    ApicIdAndNumaNode = -1073741670;
    goto LABEL_47;
  }
  memset_0(v7, 0, 104 * MaximumProcessorCount);
  CurrentPrcb = KeGetCurrentPrcb();
  *(_OWORD *)v8 = xmmword_140E3EFE0;
  HvlpLogicalProcessorRegionsCount = MaximumProcessorCount;
  *((_OWORD *)v8 + 1) = xmmword_140E3EFF0;
  *((_OWORD *)v8 + 2) = xmmword_140E3F000;
  *((_OWORD *)v8 + 3) = xmmword_140E3F010;
  *((_OWORD *)v8 + 4) = xmmword_140E3F020;
  *((_OWORD *)v8 + 5) = xmmword_140E3F030;
  *((_QWORD *)v8 + 12) = qword_140E3F040;
  *((_DWORD *)v8 + 1) = 0;
  ApicIdAndNumaNode = HvlpQueryApicIdAndNumaNode(0LL, (_DWORD *)v8 + 2, v8 + 1);
  if ( ApicIdAndNumaNode < 0 )
  {
    v1 = 0;
  }
  else
  {
    v10 = *((_DWORD *)v8 + 2);
    v11 = *(unsigned __int16 *)(KeNodeBlock[v8[1]] + 2);
    v8[48] = v11;
    *((_QWORD *)v8 + 3) = CurrentPrcb->StatisticsPage;
    *((_DWORD *)v8 + 5) = CurrentPrcb->Number;
    HvlpCpuVendor = CurrentPrcb->CpuVendor;
    HvlpDiscoverTopologyLocal(v11, v10, (unsigned int *)v8 + 3, (_DWORD *)v8 + 4);
    LODWORD(HvlpLogicalProcessorCount) = 1;
    HvlpVirtualProcessorCount = 0;
    *(_BYTE *)v8 = 1;
    ApicIdAndNumaNode = HvlpSelectLpSet(MaximumProcessorCount, v5);
    if ( ApicIdAndNumaNode < 0 )
    {
      goto LABEL_45;
    }
    for ( i = 1; i < MaximumProcessorCount; ++i )
    {
      if ( *(_BYTE *)(v5 + 40LL * i + 1) )
      {
        if ( (int)HvlpEnableNextLogicalProcessor(*(_DWORD *)(v5 + 40LL * i + 4), *(_WORD *)(v5 + 40LL * i + 8)) < 0 )
        {
          break;
        }
        LODWORD(HvlpLogicalProcessorCount) = HvlpLogicalProcessorCount + 1;
        *(_BYTE *)(v5 + 40LL * i + 2) = 1;
      }
    }
    ApicIdAndNumaNode = HvlpSelectVpSet(MaximumProcessorCount, v5);
    if ( ApicIdAndNumaNode < 0 )
    {
LABEL_45:
      v1 = 0;
    }
    else
    {
      for ( j = 0; j < MaximumProcessorCount; ++j )
      {
        v14 = v5 + 40LL * j;
        if ( *(_BYTE *)(v14 + 1) || *(_BYTE *)(v14 + 3) )
        {
          LpcbByApicId = HvlpGetLpcbByApicId(*(_DWORD *)(v14 + 4));
          if ( v17 )
          {
            ++HvlpVirtualProcessorCount;
            *((_BYTE *)LpcbByApicId + 1) = 1;
          }
          if ( *v16 )
          {
            ++HvlpActiveProcessorCount;
            *((_BYTE *)LpcbByApicId + 98) = 1;
          }
        }
      }
      if ( (HvlpRootFlags & 0x10) != 0 )
      {
        v1 = 8 * HvlpVirtualProcessorCount;
        v18 = (unsigned int)(8 * HvlpVirtualProcessorCount);
        v19 = (void *)MmAllocateIndependentPages(v18, -1);
        HvlpVpStatsPages = (__int64)v19;
        if ( !v19 )
        {
LABEL_29:
          ApicIdAndNumaNode = -1073741670;
          goto LABEL_47;
        }
        memset_0(v19, 0, v18);
        HvlpVpStatsPagesCount = HvlpVirtualProcessorCount;
      }
      else
      {
        v1 = 0;
      }
      if ( (HvlpRootFlags & 0x10) != 0 )
      {
        v20 = (unsigned int *)HvlpLogicalProcessorRegions;
        v33.m256i_i32[3] = 0;
        v33.m256i_i64[0] = -1LL;
        v33.m256i_i32[2] = *((_DWORD *)HvlpLogicalProcessorRegions + 5);
        ApicIdAndNumaNode = HvlpMapStatisticsPage(65538, &v33, v38);
        if ( ApicIdAndNumaNode < 0 )
        {
          goto LABEL_47;
        }
        v22 = HvlpMapEarlyPages(v38[0], v21, 2LL);
        v23 = HvlpVpStatsPages;
        *(_QWORD *)(HvlpVpStatsPages + 8LL * v20[5]) = v22;
        if ( !*(_QWORD *)(v23 + 8LL * v20[5]) )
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
      memset(&v33, 0, 28);
      v25 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v33, 1, 0LL, 8LL);
      v26 = v33.m256i_i64[3];
      v25[1] = HvlpActiveProcessorCount;
      *v25 = 5;
      v27 = HvcallInitiateHypercall(135LL, v26, 0LL);
      ApicIdAndNumaNode = v27 != 0 ? 0xC0000001 : 0;
      HvlpReleaseHypercallPage((unsigned int *)&v33, v28);
      if ( !v27 )
      {
LABEL_42:
        ApicIdAndNumaNode = 0;
        if ( !KeDynamicPartitioningSupported )
        {
          memset(&v33, 0, 28);
          v29 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v33, 1, (__int64)v38, 8LL);
          v30 = v33.m256i_i64[3];
          *(_DWORD *)v29 = 4;
          HvcallInitiateHypercall(135LL, v30, 0LL);
          HvlpReleaseHypercallPage((unsigned int *)&v33, v31);
        }
        HvlpApplyIoCachePolicy();
      }
    }
  }
LABEL_47:
  MmFreeIndependentPages(v5, v34);
  if ( ApicIdAndNumaNode < 0 )
  {
    goto LABEL_48;
  }
  return (unsigned int)ApicIdAndNumaNode;
}
