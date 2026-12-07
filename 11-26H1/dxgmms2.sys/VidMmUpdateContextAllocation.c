/*
 * XREFs of VidMmUpdateContextAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 */

__int64 __fastcall VidMmUpdateContextAllocation(VIDMM_GLOBAL *a1, const struct _DXGKARGCB_UPDATECONTEXTALLOCATION *a2)
{
  return VIDMM_GLOBAL::VidMmUpdateContextAllocationCb(a1, a2, 0);
}
