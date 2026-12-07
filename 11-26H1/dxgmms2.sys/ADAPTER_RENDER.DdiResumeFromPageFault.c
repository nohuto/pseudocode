/*
 * XREFs of ?DdiResumeFromPageFault@ADAPTER_RENDER@@QEAAXPEBU_DXGKARG_RESUME_FROM_PAGE_FAULT@@@Z
 * Callers:
 *     ?VidMmEndFaultAndStall@@YAXPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmProcessFaultAndStall@@YAJPEAVVIDMM_GLOBAL@@_KPEAXIII@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ADAPTER_RENDER::DdiResumeFromPageFault(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_RESUME_FROM_PAGE_FAULT *a2)
{
  ((void (__fastcall *)(ADAPTER_RENDER *, const struct _DXGKARG_RESUME_FROM_PAGE_FAULT *))DxgCoreInterface[107])(
    this,
    a2);
}
