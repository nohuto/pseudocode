/*
 * XREFs of VidMmSetAllocationPriority
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@I@Z
 */

void __fastcall VidMmSetAllocationPriority(
        struct VIDMM_WORKER_THREAD **a1,
        struct VIDMM_MULTI_ALLOC *a2,
        unsigned int a3)
{
  VIDMM_GLOBAL::SetAllocationPriority(a1, a2, a3);
}
