/*
 * XREFs of ?VidMmFlushAllocationRangeFromProcessorCache@@YAXPEAUVIDMM_GLOBAL_ALLOC@@_K1@Z
 * Callers:
 *     ?FlushPendingCPUAccess@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?VidMmFlushPendingGpuAccess@@YAXPEBUVIDMM_SEGMENT_BASE@@PEAUVIDMM_GLOBAL_ALLOC@@_K2@Z
 *     FlushDmaBufferProcessCacheCB
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     __security_check_cookie
 *     VidMmFlushCpuCacheWorker
 */

void __fastcall VidMmFlushAllocationRangeFromProcessorCache(
        struct VIDMM_GLOBAL_ALLOC *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rdx
  char v6; // r8
  __int64 v7; // rbx
  __int64 v8; // r8
  _BYTE v9[64]; // [rsp+20h] [rbp-68h] BYREF

  v5 = *((_QWORD *)a1 + 6);
  v6 = 1;
  if ( !v5 || (**((_DWORD **)a1 + 49) & 8) != 0 )
  {
    v7 = *((_QWORD *)a1 + 28);
    v6 = 0;
  }
  else
  {
    v7 = *(_QWORD *)(v5 + 16);
  }
  if ( v7 )
  {
    VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v9, *(PRKPROCESS **)(v5 + 8), v6);
    VidMmFlushCpuCacheWorker(a2 + v7, a3, v8);
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v9);
  }
}
