/*
 * XREFs of ??1DXGAUTOMUTEX@@QEAA@XZ
 * Callers:
 *     ??1VIDMM_RECYCLE_HEAP_MGR@@UEAA@XZ
 *     ?AllocateGlobal@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 *     ?CurationThread@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?FlushTransitions@VIDMM_RECYCLE_HEAP_MGR@@UEAAJXZ
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FreeGlobal@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 *     ?GetBackingAddress@VIDMM_RECYCLE_HEAP_MGR@@UEBA_KPEBUVIDMM_HEAP_ALLOC@@@Z
 *     ?GetDefaultMapping@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAXPEAUVIDMM_HEAP_ALLOC@@@Z
 *     ?GetGuestPhysicalAddress@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAXPEBUVIDMM_HEAP_ALLOC@@@Z
 *     ?GetPfnArray@VIDMM_RECYCLE_HEAP_MGR@@UEBAPEB_KPEBUVIDMM_HEAP_ALLOC@@_K1@Z
 *     ?InvalidateCache@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAUVIDMM_MULTI_ALLOC@@_K3@Z
 *     ?LockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 *     ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEBU_MDL@@_N3@Z
 *     ?MapViewOfAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAXPEAUVIDMM_HEAP_ALLOC@@_K1_N2PEAPEAX@Z
 *     ?MarkNoZeroNeed@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 *     ?ReportHeapStates@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 *     ?Reset@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAX_KW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?ResetUndo@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAX_K@Z
 *     ?Rotate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_HEAP_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ33PEAX@Z5TVIDMM_ROTATE_FLAGS@@@Z
 *     ?SuspendCpuAccess@VIDMM_SEGMENT@@QEAAJXZ
 *     ?UnlockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1_N@Z
 *     ?UnlockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N@Z
 *     ?UnmapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11T_LARGE_INTEGER@@_N@Z
 *     ?UnmapViewOfAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX@Z
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 *     ?VidMmCopyContentEscape@@YAJW4_D3DKMT_ESCAPE_COPY_CONTENT_DIRECTION@@PEAXI_K2@Z
 *     ?VidMmReleaseTemporaryResourcesForLegacyAllocation@@YAXPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N@Z
 *     ?ZeroIfNeeded@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 *     CommitResources_0
 *     DiscardCpuHostApertureRange
 *     EvictResources
 *     MapInVideoMemory
 *     ProcessSystemMemoryOfferList
 *     ReleaseTemporaryResourcesForAllocation
 *     VidMmSetExistingSysMemPages
 *     VidMmSetExistingSysMemStore
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall DXGAUTOMUTEX::~DXGAUTOMUTEX(DXGAUTOMUTEX *this)
{
  __int64 v1; // rbx
  __int64 (*v2)(void); // rax

  if ( *((_BYTE *)this + 8) )
  {
    v1 = *(_QWORD *)this;
    *((_BYTE *)this + 8) = 0;
    if ( *(struct _KTHREAD **)(v1 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v1, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v1 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      v2 = DxgCoreInterface[88];
      WdLogGlobalForLineNumber = 556;
      ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v2)(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_OwnerAcquireCount > 0",
        556LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(v1 + 32))-- == 1 )
    {
      *(_QWORD *)(v1 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
}
