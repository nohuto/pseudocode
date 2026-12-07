/*
 * XREFs of VidMmFreeDeferredMapping
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeDeferredMapping@VIDMM_GLOBAL@@SAXPEAUVIDMM_LOCAL_ALLOC@@@Z
 */

void __fastcall VidMmFreeDeferredMapping(struct VIDMM_LOCAL_ALLOC *a1, __int64 a2, __int64 a3, __int64 a4)
{
  VIDMM_GLOBAL::FreeDeferredMapping(a1, a2, a3, a4);
}
