/*
 * XREFs of VidMmCreateCompanionContext
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmCreateCompanionContext@VIDMM_GLOBAL@@QEAAPEAUVIDMM_COMPANION_CONTEXT@@PEAVVIDMM_DEVICE@@PEAU_VIDSCH_CONTEXT@@@Z
 */

struct VIDMM_COMPANION_CONTEXT *__fastcall VidMmCreateCompanionContext(
        VIDMM_GLOBAL *a1,
        VIDMM_PROCESS **a2,
        struct _VIDSCH_CONTEXT *a3)
{
  return VIDMM_GLOBAL::VidMmCreateCompanionContext(a1, a2, a3);
}
