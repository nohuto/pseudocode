/*
 * XREFs of VidMmUnmapGpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapGpuVA@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I_N@Z
 */

void __fastcall VidMmUnmapGpuVA(VIDMM_GLOBAL **a1, VIDMM_FENCE_STORAGE_PAGE **a2)
{
  VIDMM_GLOBAL::UnmapGpuVA(*a1, (struct VIDMM_DEVICE *)a1, a2, 0, 0);
}
