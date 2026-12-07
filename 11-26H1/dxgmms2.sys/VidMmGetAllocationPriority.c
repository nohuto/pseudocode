/*
 * XREFs of VidMmGetAllocationPriority
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 */

void __fastcall VidMmGetAllocationPriority(VIDMM_GLOBAL *a1, struct VIDMM_MULTI_ALLOC *a2, unsigned int *a3)
{
  VIDMM_GLOBAL::GetAllocationPriority(a1, a2, a3);
}
