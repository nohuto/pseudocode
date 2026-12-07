/*
 * XREFs of ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N3@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmSysMemPagingFillMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEB_K@Z
 *     ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::CommitResource(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 result; // rax
  char v7; // r12
  char v8; // r15
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  const unsigned __int64 *FullPfnArray; // rax
  struct VIDMM_GLOBAL *v20; // rcx
  VIDMM_GLOBAL *v21; // rbp
  struct VIDMM_PHYSICAL_ADAPTER *v22; // rbx
  unsigned __int64 *v23; // rax
  unsigned __int64 BugCheckOnFailure; // [rsp+20h] [rbp-58h]

  v2 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v5 + 24) = v2;
    *(_QWORD *)(v5 + 32) = *(int *)(v2 + 188);
    WdLogGlobalForLineNumber = 386;
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(*((VIDMM_GLOBAL **)this + 1), (struct VIDMM_GLOBAL_ALLOC *)v2, 1);
  if ( VIDMM_GLOBAL::IsTdrPending(*((VIDMM_GLOBAL **)this + 1)) )
  {
    WdLogSingleEntry1(4LL, v2);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 425;
    return result;
  }
  v7 = 0;
  v8 = 0;
  if ( (*(_DWORD *)(v2 + 28) & 4) != 0 )
  {
    v17 = (_QWORD *)((char *)a2 + 128);
  }
  else
  {
    if ( (*(_DWORD *)(v2 + 32) & 2) != 0 )
    {
      v7 = 1;
    }
    else
    {
      LODWORD(v9) = VIDMM_SEGMENT::LockAllocationBackingStore(this, (struct VIDMM_GLOBAL_ALLOC *)v2);
      if ( (int)v9 < 0 )
      {
        return (unsigned int)v9;
      }
      v8 = 1;
    }
    LODWORD(v9) = VidMmiEnsureSystemCommitMdl((struct VIDMM_GLOBAL **)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
    if ( (int)v9 < 0 )
    {
LABEL_17:
      if ( v8 )
      {
        VIDMM_SEGMENT::UnlockAllocationBackingStore(
          *((VIDMM_GLOBAL ****)this + 1),
          (struct VIDMM_LOCAL_ALLOC **)v2,
          0LL);
      }
      return (unsigned int)v9;
    }
    if ( (**(_DWORD **)(v2 + 392) & 0x4000) != 0 )
    {
      v10 = *(_QWORD *)(v2 + 56);
      if ( !((*(_BYTE *)(v10 + 10) & 5) != 0
           ? *(PVOID *)(v10 + 24)
           : MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000010u)) )
      {
        WdLogSingleEntry1(1LL, v2);
        WdLogGlobalForLineNumber = 495;
        DxgkLogInternalTriageEvent(
          v12,
          0x40000LL,
          v13,
          (__int64)L"Failed to get system address for history buffer. GlobalAlloc=%I64X",
          v2,
          0LL,
          0LL,
          0LL);
        LODWORD(v9) = -1073741801;
        goto LABEL_17;
      }
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 1) + 40098LL) )
    {
      v14 = VIDMM_SEGMENT::MapAllocationToIoMmu(this, (struct VIDMM_GLOBAL_ALLOC *)v2);
      v9 = v14;
      if ( v14 < 0 )
      {
        _InterlockedAdd(&dword_14008C8E8, 1u);
        WdLogSingleEntry2(6LL, v2, v14);
        WdLogGlobalForLineNumber = 510;
        DxgkLogInternalTriageEvent(
          v15,
          262145LL,
          v16,
          (__int64)L"Failed to map allocation to the IOMMU. GlobalAlloc=0x%.16I64x, Status=0x%.8x",
          v2,
          v9,
          0LL,
          0LL);
        goto LABEL_17;
      }
    }
    VIDMM_SEGMENT::FlushPendingCPUAccess(this, a2);
    v17 = (_QWORD *)((char *)a2 + 128);
    VIDMM_APERTURE_SEGMENT::MapApertureRange(
      this,
      (struct VIDMM_GLOBAL_ALLOC **)a2,
      *((_QWORD *)a2 + 2) >> 12,
      *((_QWORD *)a2 + 16) / 4096LL,
      BugCheckOnFailure,
      *(struct _MDL **)(v2 + 56),
      0,
      (**(_DWORD **)(v2 + 392) & 0x800004) == 4);
  }
  v18 = *((_QWORD *)a2 + 17);
  *((_QWORD *)a2 + 10) = *v17;
  *((_QWORD *)a2 + 9) = v18;
  *(_WORD *)(*(_QWORD *)(v2 + 392) + 10LL) = *(_WORD *)(v18 + 72);
  *(_QWORD *)(*(_QWORD *)(v2 + 392) + 40LL) = *((_QWORD *)a2 + 10) + *(_QWORD *)(*((_QWORD *)a2 + 9) + 24LL);
  *((_QWORD *)a2 + 17) = 0LL;
  *v17 = 0LL;
  *(_DWORD *)(v2 + 32) &= ~8u;
  if ( g_Feature_IntelligentCarveout && (*(_DWORD *)(*(_QWORD *)(v2 + 392) + 4LL) & 0x80u) != 0 )
  {
    FullPfnArray = VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)v2);
    v20 = (struct VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    if ( *(_BYTE *)(v2 + 46) )
    {
      VidMmSysMemPagingTransferMemoryLegacy(v20, a2, 1, FullPfnArray);
    }
    else
    {
      VidMmSysMemPagingFillMemoryLegacy(v20, a2, FullPfnArray);
    }
  }
  if ( (**(_DWORD **)(v2 + 392) & 0x10000) != 0 )
  {
    Feature_NotifyResidency2__private_ReportDeviceUsage();
    v21 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    if ( *(_QWORD *)(*((_QWORD *)v21 + 3) + 1776LL) )
    {
      v22 = *(struct VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)v21 + 5041) + 8LL * ((*((_DWORD *)a2 + 15) >> 2) & 0x3F));
      v23 = (unsigned __int64 *)VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)v2);
      VIDMM_GLOBAL::NotifyResidency2(
        v21,
        v22,
        (void ***)a2,
        1u,
        1,
        0,
        (*((_QWORD *)a2 + 2) >> 12) + ((*((_QWORD *)a2 + 2) & 0xFFFLL) != 0),
        *((unsigned __int16 *)this + 35),
        (*((__int64 *)a2 + 10) >> 12) + ((*((_QWORD *)a2 + 10) & 0xFFFLL) != 0),
        v23);
    }
    else
    {
      VIDMM_GLOBAL::NotifyResidency(
        *((ADAPTER_RENDER ***)this + 1),
        (struct VIDMM_GLOBAL_ALLOC *)v2,
        1u,
        *((_WORD *)this + 36),
        *((_QWORD *)a2 + 10));
    }
  }
  if ( v7 )
  {
    VIDMM_GLOBAL::ReturnPinnedBackingStore(*((VIDMM_GLOBAL **)this + 1), *((_QWORD *)a2 + 2));
    *(_DWORD *)(v2 + 32) &= ~2u;
  }
  return 0LL;
}
