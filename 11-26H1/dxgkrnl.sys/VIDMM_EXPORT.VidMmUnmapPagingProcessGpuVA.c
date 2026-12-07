/*
 * XREFs of ?VidMmUnmapPagingProcessGpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@I@Z
 * Callers:
 *     ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 *     ?UnmapGpuVaForPagingProcess@DXGDEVICESYNCOBJECT@@QEAAXI@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_EXPORT::VidMmUnmapPagingProcessGpuVA(
        VIDMM_EXPORT *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        unsigned int a4)
{
  (*(void (__fastcall **)(struct VIDMM_GLOBAL *, struct VIDMM_MONITORED_FENCE_STORAGE *, _QWORD))(*((_QWORD *)this + 1)
                                                                                                + 928LL))(
    a2,
    a3,
    a4);
}
