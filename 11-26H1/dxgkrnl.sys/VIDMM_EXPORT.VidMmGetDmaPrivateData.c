/*
 * XREFs of ?VidMmGetDmaPrivateData@VIDMM_EXPORT@@QEAAPEAXPEAUVIDMM_DMA_BUFFER@@@Z
 * Callers:
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_EXPORT::VidMmGetDmaPrivateData(VIDMM_EXPORT *this, struct VIDMM_DMA_BUFFER *a2)
{
  return (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*((_QWORD *)this + 1) + 536LL))(a2);
}
