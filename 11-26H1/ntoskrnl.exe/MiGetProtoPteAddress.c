/*
 * XREFs of MiGetProtoPteAddress
 * Callers:
 *     MiCfgMarkValidEntries
 *     MiCheckUserVirtualAddress
 *     MiCloneLargeFileOnlyVad
 *     MiCommitPagefileBackedSection
 *     MiComputeImageVadCommitCharge
 *     MiComputePageFileReadPteCluster
 *     MiCountSharedPages
 *     MiDeleteVad
 *     MiExpandSharedZeroCluster
 *     MiFillMapFileInfo
 *     MiGetClusterPage
 *     MiGetLargeVadMappingIndex
 *     MiGetPageProtection
 *     MiIsCfgBitMapPageShared
 *     MiIsRangeFullyCommitted
 *     MiMakePerSessionProtoPte
 *     MiPrepareImagePagesForHotPatch
 *     MiPteNeedsCommitCharge
 *     MiQueryPteAddResidentAttributes
 *     MiQueryPteAttributes
 *     MiQueryVadForVaAttributes
 *     MiResetVirtualMemory
 *     MiResolveSharedZeroFault
 *     MiSectionProtectAllPtes
 *     MiSectionProtectValidPte
 *     MiSectionProtectZeroPte
 *     MiSetReadOnlyOnSectionView
 *     MiSoftFaultClusterTradeInitialize
 *     MiSplitPrivatePage
 *     MiTrimViewLockProcessPte
 *     MiUpControlAreaRefs
 *     MiUpdatePrivateDemandZeroView
 *     MiWalkVaRange
 *     MmAccessFault
 *     MmFlushVirtualMemory
 * Callees:
 *     MiGetSharedProtos
 *     MiLocateSubsectionNode
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiGetProtoPteAddress(__int64 a1, __int64 a2, char a3, __int64 *a4)
{
  unsigned __int64 v7; // r11
  __int64 v8; // rdx
  __int64 v10; // rbx
  __int64 v11; // r14
  unsigned __int64 v12; // rdi
  bool v13; // cf
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdi
  _DWORD *SubsectionNode; // rax
  unsigned int v21; // eax
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned int SessionId; // eax

  v7 = *(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
  if ( (*(_DWORD *)(**(_QWORD **)(a1 + 80) + 56LL) & 8) == 0 || (*(_DWORD *)(**(_QWORD **)(a1 + 80) + 56LL) & 0x20) == 0 )
  {
    v8 = a2 - v7;
    if ( (__int64)(*(_QWORD *)(a1 + 96) - *(_QWORD *)(a1 + 88)) >> 3 >= a2 - v7 && (a3 & 4) == 0 )
    {
      *a4 = *(_QWORD *)(a1 + 80);
      return *(_QWORD *)(a1 + 88) + 8 * v8;
    }
  }
  *a4 = 0LL;
  v10 = *(_QWORD *)(a1 + 80);
  v11 = *(_QWORD *)v10;
  v12 = a2 + ((__int64)(*(_QWORD *)(a1 + 88) - *(_QWORD *)(v10 + 8)) >> 3) - v7;
  if ( *(_QWORD *)(*(_QWORD *)v10 + 64LL) )
  {
    v15 = 0LL;
    v16 = a2 + ((__int64)(*(_QWORD *)(a1 + 88) - *(_QWORD *)(v10 + 8)) >> 3) - v7;
    v17 = v10;
    while ( 1 )
    {
      v18 = *(unsigned int *)(v17 + 44);
      if ( v16 < v18 )
      {
        v12 = v16;
        v10 = v17;
        goto LABEL_15;
      }
      if ( v15 == 2 && (*(_DWORD *)(v11 + 56) & 0x20) == 0 )
      {
        break;
      }
      v17 = *(_QWORD *)(v17 + 16);
      v16 -= v18;
      ++v15;
      if ( !v17 )
      {
        if ( (*(_DWORD *)(v11 + 56) & 0x20) != 0 )
        {
          return 0LL;
        }
        break;
      }
    }
    v19 = (*(unsigned int *)(v10 + 36) | ((unsigned __int64)(*(_DWORD *)(v10 + 32) & 0xFFC0) << 26)) + v12;
    SubsectionNode = MiLocateSubsectionNode(v11, v19 << 12, a3);
    v10 = (__int64)SubsectionNode;
    if ( !SubsectionNode )
    {
      return 0LL;
    }
    v12 = (v19 & 0xFFFFFFFFFFFFFLL)
        - ((unsigned int)SubsectionNode[9] | ((unsigned __int64)(SubsectionNode[8] & 0xFFC0) << 26));
LABEL_15:
    if ( v12 >= (unsigned int)(*(_DWORD *)(v10 + 44) - *(_DWORD *)(v10 + 52)) )
    {
      return 0LL;
    }
    v14 = *(_QWORD *)(v10 + 8);
    *a4 = v10;
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v10 + 56LL) & 0x1000) != 0 || *(_DWORD *)(v10 + 48) >= 0x40000000u )
  {
    v21 = *(_DWORD *)(v10 + 48);
    v22 = v12 >> (18 - (v21 < 0x40000000));
    v23 = 0x40000LL;
    if ( v21 < 0x40000000 )
    {
      v23 = 0x20000LL;
    }
    v24 = v12 % v23;
    v12 = v24;
    if ( (unsigned int)v22 - ((unsigned __int64)(v24 == 0) - 1) > *(unsigned int *)(*(_QWORD *)v10 + 96LL) )
    {
      return 0LL;
    }
    v10 += 88 * v22;
    v13 = v24 < *(unsigned int *)(v10 + 44);
  }
  else
  {
    v13 = v12 < *(unsigned int *)(v10 + 44);
  }
  if ( !v13 )
  {
    return 0LL;
  }
  if ( !v10 )
  {
    return 0LL;
  }
  *a4 = v10;
  v14 = *(_QWORD *)(v10 + 8);
  if ( !v14 )
  {
    return 0LL;
  }
LABEL_17:
  if ( (*(_DWORD *)(v10 + 32) & 0x20000) != 0
    && (*(_DWORD *)(v11 + 56) & 8) != 0
    && (*(_DWORD *)(v11 + 56) & 0x20) != 0
    && (a3 & 2) == 0 )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v14 = *(_QWORD *)(MiGetSharedProtos(v11, SessionId, v10) + 72);
  }
  return v14 + 8 * v12;
}
