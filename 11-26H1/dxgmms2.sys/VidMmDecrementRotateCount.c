/*
 * XREFs of ?VidMmDecrementRotateCount@@YAXPEAUVIDMM_GLOBAL_ALLOC@@I@Z
 * Callers:
 *     ?InvalidateAllVirtualAddress@VIDMM_SEGMENT@@QEAAXXZ
 *     ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?SuspendCpuAccess@VIDMM_SEGMENT@@QEAAJXZ
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     DiscardCpuHostApertureRange
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmDecrementRotateCount(struct VIDMM_GLOBAL_ALLOC *a1)
{
  int v1; // eax

  if ( g_Feature_IntelligentCarveout )
  {
    v1 = *((_DWORD *)a1 + 10);
    if ( !v1 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      v1 = WdLogSingleEntry5(0LL, 270LL, 28LL, (__int64)a1, 1LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    *((_DWORD *)a1 + 10) = v1 - 1;
  }
  else
  {
    *((_BYTE *)a1 + 36) &= ~1u;
  }
}
