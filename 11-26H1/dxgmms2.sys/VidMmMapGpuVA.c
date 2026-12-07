/*
 * XREFs of VidMmMapGpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 */

__int64 __fastcall VidMmMapGpuVA(
        VIDMM_GLOBAL **a1,
        VIDMM_FENCE_STORAGE_PAGE **a2,
        unsigned __int64 *a3,
        unsigned int a4)
{
  return VIDMM_GLOBAL::MapGpuVA(*a1, a1, a2, a3, a4, 0);
}
