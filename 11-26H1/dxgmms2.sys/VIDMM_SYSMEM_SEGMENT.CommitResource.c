/*
 * XREFs of ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?RecordVaPagingHistoryEvictCommitAlloc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmSysMemPagingFillMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEB_K@Z
 *     ?VidMmSysMemPagingTransferMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEB_K@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     McTemplateK0ppq_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_SYSMEM_SEGMENT::CommitResource(VIDMM_GLOBAL **this, struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 result; // rax
  char v7; // r15
  char v8; // r14
  __int64 v9; // rbp
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  const unsigned __int64 *FullPfnArray; // rax
  struct VIDMM_GLOBAL *v20; // rcx
  VIDMM_GLOBAL *v21; // rbp
  unsigned __int64 *v22; // rax
  ULONG Priority[2]; // [rsp+28h] [rbp-50h]

  v2 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v5 + 24) = v2;
    *(_QWORD *)(v5 + 32) = *(int *)(v2 + 188);
    WdLogGlobalForLineNumber = 207;
  }
  VIDMM_GLOBAL::RecordVaPagingHistoryEvictCommitAlloc(this[1], (struct VIDMM_GLOBAL_ALLOC *)v2, 1);
  if ( VIDMM_GLOBAL::IsTdrPending(this[1]) )
  {
    WdLogSingleEntry1(4LL, v2);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 246;
    return result;
  }
  v7 = 0;
  v8 = 0;
  if ( (*(_DWORD *)(v2 + 32) & 2) != 0 )
  {
    v7 = 1;
  }
  else
  {
    LODWORD(v9) = VIDMM_SEGMENT::LockAllocationBackingStore((VIDMM_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
    if ( (int)v9 < 0 )
    {
      return (unsigned int)v9;
    }
    v8 = 1;
  }
  if ( (**(_DWORD **)(v2 + 392) & 0x4000) != 0 )
  {
    LODWORD(v9) = VidMmiEnsureSystemCommitMdl(this, (struct VIDMM_GLOBAL_ALLOC *)v2);
    if ( (int)v9 < 0 )
    {
      goto LABEL_19;
    }
    v10 = *(_QWORD *)(v2 + 56);
    if ( !((*(_BYTE *)(v10 + 10) & 5) != 0
         ? *(PVOID *)(v10 + 24)
         : MmMapLockedPagesSpecifyCache((PMDL)v10, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      WdLogSingleEntry1(1LL, v2);
      WdLogGlobalForLineNumber = 296;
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
      goto LABEL_19;
    }
  }
  if ( *((_BYTE *)this[1] + 40098) )
  {
    v14 = VIDMM_SEGMENT::MapAllocationToIoMmu((VIDMM_SEGMENT *)this, (struct VIDMM_GLOBAL_ALLOC *)v2);
    v9 = v14;
    if ( v14 < 0 )
    {
      _InterlockedAdd(&dword_14008C8E8, 1u);
      WdLogSingleEntry2(6LL, v2, v14);
      WdLogGlobalForLineNumber = 312;
      DxgkLogInternalTriageEvent(
        v15,
        262145LL,
        v16,
        (__int64)L"Failed to map allocation to the IOMMU. GlobalAlloc=0x%.16I64x, Status=0x%.8x",
        v2,
        v9,
        0LL,
        0LL);
LABEL_19:
      if ( v8 )
      {
        VIDMM_SEGMENT::UnlockAllocationBackingStore((VIDMM_GLOBAL ***)this[1], (struct VIDMM_LOCAL_ALLOC **)v2, 0LL);
      }
      return (unsigned int)v9;
    }
  }
  VIDMM_SEGMENT::FlushPendingCPUAccess((VIDMM_SEGMENT *)this, a2);
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v18 = *((_WORD *)this + 35) + 1;
    Priority[0] = v18;
    McTemplateK0ppq_EtwWriteTransfer(
      v18,
      &EventPagingOpSysmemCommit,
      v17,
      *((_QWORD *)this[1] + 3),
      v2,
      *(_QWORD *)Priority);
  }
  *((_QWORD *)a2 + 9) = *((_QWORD *)a2 + 17);
  *((_QWORD *)a2 + 10) = *((_QWORD *)a2 + 16);
  *((_QWORD *)a2 + 17) = 0LL;
  *((_QWORD *)a2 + 16) = 0LL;
  *(_DWORD *)(v2 + 32) &= ~8u;
  if ( g_Feature_IntelligentCarveout && (*(_DWORD *)(*(_QWORD *)(v2 + 392) + 4LL) & 0x80u) != 0 )
  {
    FullPfnArray = VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)v2);
    v20 = this[1];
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
    v21 = this[1];
    if ( *(_QWORD *)(*((_QWORD *)v21 + 3) + 1776LL) )
    {
      v22 = (unsigned __int64 *)VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)v2);
      VIDMM_GLOBAL::NotifyResidency2(
        v21,
        this[2],
        (void ***)a2,
        1u,
        1,
        0,
        (*((_QWORD *)a2 + 2) >> 12) + ((*((_QWORD *)a2 + 2) & 0xFFFLL) != 0),
        *((unsigned __int16 *)this + 35),
        (*((__int64 *)a2 + 10) >> 12) + ((*((_QWORD *)a2 + 10) & 0xFFFLL) != 0),
        v22);
    }
  }
  if ( v7 )
  {
    VIDMM_GLOBAL::ReturnPinnedBackingStore(this[1], *((_QWORD *)a2 + 2));
    *(_DWORD *)(v2 + 32) &= ~2u;
  }
  return 0LL;
}
