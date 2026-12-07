/*
 * XREFs of VidMmUnmapCpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapCpuVA@VIDMM_GLOBAL@@SAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 */

void __fastcall VidMmUnmapCpuVA(
        struct VIDMM_DEVICE *a1,
        VIDMM_FENCE_STORAGE_PAGE **a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3)
{
  VIDMM_GLOBAL::UnmapCpuVA(a1, a2, a3);
}
