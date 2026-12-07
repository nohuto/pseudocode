/*
 * XREFs of VidMmPinAllocationAt
 * Callers:
 *     <none>
 * Callees:
 *     ?PinAllocationAt@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@K_K@Z
 */

__int64 __fastcall VidMmPinAllocationAt(
        struct VIDMM_WORKER_THREAD **a1,
        struct VIDMM_MULTI_ALLOC *a2,
        int a3,
        unsigned __int64 a4)
{
  return VIDMM_GLOBAL::PinAllocationAt(a1, a2, a3, a4);
}
