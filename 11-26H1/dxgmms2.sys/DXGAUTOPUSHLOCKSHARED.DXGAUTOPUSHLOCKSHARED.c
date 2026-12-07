/*
 * XREFs of ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 * Callers:
 *     ?ChangeVideoMemoryReservation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@_K@Z
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 *     ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAVCVirtualAddressAllocator@@_K2E@Z
 *     ?GetNumBytesToTrim@VIDMM_PROCESS@@QEAAXKPEA_K@Z
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?IsAllocationPinned@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?QueryProcessAdapterStatistics@VIDMM_GLOBAL@@QEAAJGPEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION@@@Z
 *     ?QueryProcessSegmentGroupStatistics@VIDMM_GLOBAL@@QEAAJGW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_GROUP_INFORMATION@@@Z
 *     ?QueryVideoMemoryInfo@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@KKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEA_K22222@Z
 *     ?RecalculateBudget@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReportState@VIDMM_DEVICE@@QEAAXXZ
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 *     ?SetupBudgetState@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@G@Z
 *     ?TrimOfferCommitmentInternal@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 *     ?VidMmProbeForDecommit@VIDMM_GLOBAL@@QEAAJPEBVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@@Z
 *     HandleTrimWnfInternal
 *     TryTrimWnfProcess
 *     VidMmProcessFrozenProcesses
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

DXGAUTOPUSHLOCKSHARED *__fastcall DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
        DXGAUTOPUSHLOCKSHARED *this,
        struct _KTHREAD **a2)
{
  __int64 (*v3)(void); // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r9d
  DXGAUTOPUSHLOCKSHARED *result; // rax

  *((_QWORD *)this + 1) = a2;
  *((_DWORD *)this + 4) = 0;
  if ( a2 && a2[1] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    v3 = DxgCoreInterface[88];
    WdLogGlobalForLineNumber = 1510;
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))v3)(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = *((_QWORD *)this + 1);
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v4, 0) )
  {
    if ( bTracingEnabled )
    {
      v7 = *(_DWORD *)(v4 + 24);
      if ( v7 != -1 && (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventBlockThread, v6, v7);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v4, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 16));
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
