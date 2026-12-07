/*
 * XREFs of VidMmLock
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 */

__int64 __fastcall VidMmLock(VIDMM_GLOBAL *a1, __int64 ***a2, unsigned int a3, void **a4)
{
  return VIDMM_GLOBAL::Lock2(a1, a2, a3, a4);
}
