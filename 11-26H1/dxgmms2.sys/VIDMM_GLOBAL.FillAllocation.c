/*
 * XREFs of ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 * Callers:
 *     ?FillMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?VidMmPbmmFillMemoryCB@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@III_KI@Z
 *     ?VidMmSysMemPagingFillMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEB_K@Z
 * Callees:
 *     ?FillAllocationInternal@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 */

void __fastcall VIDMM_GLOBAL::FillAllocation(
        ADAPTER_RENDER **this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        SIZE_T a3,
        unsigned __int64 a4,
        UINT a5,
        const struct VIDMM_SEGMENT_BASE *a6,
        unsigned __int64 a7,
        const struct VIDMM_TRANSFER_PARAMETER *a8)
{
  unsigned int v8; // ebx
  _QWORD *v12; // rax
  _QWORD *v13; // rax

  v8 = 0;
  if ( a2 )
  {
    v8 = (*(_DWORD *)(*(_QWORD *)a2 + 60LL) >> 2) & 0x3F;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 15644;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v12 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
      v12[3] = a4;
      v12[4] = a5;
      v12[5] = *((_QWORD *)a8 + 2);
      v12[6] = *(_QWORD *)a8;
      WdLogGlobalForLineNumber = 15652;
    }
  }
  else if ( g_IsInternalReleaseOrDbg )
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v13[3] = a4;
    v13[4] = a5;
    v13[5] = a6;
    v13[6] = a7;
    WdLogGlobalForLineNumber = 15660;
  }
  VIDMM_GLOBAL::FillAllocationInternal(this, v8, a2, a3, a4, a5, a6, a7, a8);
}
