/*
 * XREFs of ?VidMmFreeGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@@Z
 * Callers:
 *     ?IommuFreeGpuVa@ADAPTER_RENDER@@CAJPEAUSYSMM_ADAPTER@@_KPEAX@Z
 *     DxgkFreeGpuVirtualAddress
 *     DxgkMapGpuVirtualAddress
 *     DxgkReserveGpuVirtualAddress
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_EXPORT::VidMmFreeGpuVirtualAddress(
        VIDMM_EXPORT *this,
        struct VIDMM_GLOBAL *a2,
        struct DXGPROCESS *a3,
        const struct _D3DKMT_FREEGPUVIRTUALADDRESS *a4)
{
  return (*(__int64 (__fastcall **)(struct VIDMM_GLOBAL *, struct DXGPROCESS *, const struct _D3DKMT_FREEGPUVIRTUALADDRESS *))(*((_QWORD *)this + 1) + 760LL))(
           a2,
           a3,
           a4);
}
