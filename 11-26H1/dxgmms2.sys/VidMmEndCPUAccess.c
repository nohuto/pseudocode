/*
 * XREFs of VidMmEndCPUAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?Unlock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@K@Z
 */

__int64 __fastcall VidMmEndCPUAccess(VIDMM_GLOBAL *a1, volatile signed __int32 **a2, __int64 a3, unsigned int a4)
{
  return VIDMM_GLOBAL::Unlock1(a1, a2, a4);
}
