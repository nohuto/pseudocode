/*
 * XREFs of VidMmUnpinAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?UnpinAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@@Z
 */

void __fastcall VidMmUnpinAllocation(VIDMM_GLOBAL *a1, struct VIDMM_MULTI_ALLOC *a2)
{
  VIDMM_GLOBAL::UnpinAllocation(a1, a2);
}
