/*
 * XREFs of VidMmMapCpuVA
 * Callers:
 *     <none>
 * Callees:
 *     ?MapCpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 */

__int64 __fastcall VidMmMapCpuVA(VIDMM_GLOBAL **a1, struct VIDMM_DEVICE *a2, void **a3, unsigned int a4)
{
  return VIDMM_GLOBAL::MapCpuVA(*a1, a2, (VIDMM_FENCE_STORAGE_PAGE **)a2, a3, a4);
}
