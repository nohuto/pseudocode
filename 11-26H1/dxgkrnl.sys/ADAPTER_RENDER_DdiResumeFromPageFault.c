/*
 * XREFs of ADAPTER_RENDER_DdiResumeFromPageFault
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiResumeFromPageFault@ADAPTER_RENDER@@QEAAXPEBU_DXGKARG_RESUME_FROM_PAGE_FAULT@@@Z
 */

void __fastcall ADAPTER_RENDER_DdiResumeFromPageFault(
        ADAPTER_RENDER *a1,
        const struct _DXGKARG_RESUME_FROM_PAGE_FAULT *a2,
        __int64 a3)
{
  ADAPTER_RENDER::DdiResumeFromPageFault(a1, a2, a3);
}
