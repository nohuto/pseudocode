/*
 * XREFs of ?VidMmUnmapGpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 * Callers:
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_EXPORT::VidMmUnmapGpuVA(
        VIDMM_EXPORT *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3)
{
  (*(void (__fastcall **)(struct VIDMM_DEVICE *, struct VIDMM_MONITORED_FENCE_STORAGE *))(*((_QWORD *)this + 1) + 920LL))(
    a2,
    a3);
}
