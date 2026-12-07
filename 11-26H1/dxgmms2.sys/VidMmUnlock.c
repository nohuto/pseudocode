/*
 * XREFs of VidMmUnlock
 * Callers:
 *     <none>
 * Callees:
 *     ?Unlock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@@Z
 */

__int64 __fastcall VidMmUnlock(VIDMM_GLOBAL *a1, volatile signed __int32 **a2)
{
  return VIDMM_GLOBAL::Unlock2(a1, a2);
}
