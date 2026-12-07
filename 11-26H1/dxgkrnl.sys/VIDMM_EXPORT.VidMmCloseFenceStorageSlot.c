/*
 * XREFs of ?VidMmCloseFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_DEVICE@@_N@Z
 * Callers:
 *     ?DestroyCoreState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_EXPORT::VidMmCloseFenceStorageSlot(
        VIDMM_EXPORT *this,
        struct VIDMM_MONITORED_FENCE_STORAGE *a2,
        struct VIDMM_DEVICE *a3)
{
  return (*(__int64 (__fastcall **)(struct VIDMM_MONITORED_FENCE_STORAGE *, struct VIDMM_DEVICE *, _QWORD))(*((_QWORD *)this + 1) + 1312LL))(
           a2,
           a3,
           0LL);
}
