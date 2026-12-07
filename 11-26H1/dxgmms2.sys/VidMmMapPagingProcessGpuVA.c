/*
 * XREFs of VidMmMapPagingProcessGpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 */

__int64 __fastcall VidMmMapPagingProcessGpuVA(
        VIDMM_GLOBAL ***this,
        VIDMM_FENCE_STORAGE_PAGE **a2,
        char a3,
        unsigned __int64 *a4)
{
  return VIDMM_GLOBAL::MapGpuVA((VIDMM_GLOBAL *)this, this[5065], a2, a4, 1 << a3, 1);
}
