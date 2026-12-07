/*
 * XREFs of ?SetAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@I@Z
 * Callers:
 *     VidMmSetAllocationPriority
 * Callees:
 *     ?SetOneAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@I@Z
 */

void __fastcall VIDMM_GLOBAL::SetAllocationPriority(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_MULTI_ALLOC *a2,
        unsigned int a3)
{
  VIDMM_GLOBAL::SetOneAllocationPriority(this, a2, a3);
}
