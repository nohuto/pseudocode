/*
 * XREFs of VidMmUnmapPagingProcessGpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapGpuVA@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 */

void __fastcall VidMmUnmapPagingProcessGpuVA(struct VIDMM_DEVICE **a1, VIDMM_FENCE_STORAGE_PAGE **a2, unsigned int a3)
{
  VIDMM_GLOBAL::UnmapGpuVA((VIDMM_GLOBAL *)a1, a1[5065], a2, a3, 1);
}
