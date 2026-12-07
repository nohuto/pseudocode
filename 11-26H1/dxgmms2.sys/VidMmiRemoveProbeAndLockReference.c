/*
 * XREFs of ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     <none>
 */

void __fastcall VidMmiRemoveProbeAndLockReference(struct VIDMM_GLOBAL_ALLOC *a1)
{
  __int64 v2; // [rsp+28h] [rbp-10h]

  if ( --*((_DWORD *)a1 + 47) < 0 )
  {
    LOBYTE(v2) = 1;
    DxgCreateLiveDumpWithWdLogs(403LL, 2072LL, (__int64)a1, 0LL, 0LL, v2);
  }
}
