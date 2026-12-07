/*
 * XREFs of ?VidMmAcquireDmaBuffer@VIDMM_EXPORT@@QEAAJPEAUVIDMM_DMA_POOL@@_N1PEAPEAUVIDMM_DMA_BUFFER@@@Z
 * Callers:
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_EXPORT::VidMmAcquireDmaBuffer(
        VIDMM_EXPORT *this,
        struct VIDMM_DMA_POOL *a2,
        __int64 a3,
        char a4,
        struct VIDMM_DMA_BUFFER **a5)
{
  char v5; // r11
  struct VIDMM_DMA_POOL *v6; // rbx

  v5 = a3;
  v6 = a2;
  LOBYTE(a3) = a4;
  LOBYTE(a2) = v5;
  return (*(__int64 (__fastcall **)(struct VIDMM_DMA_POOL *, struct VIDMM_DMA_POOL *, __int64, struct VIDMM_DMA_BUFFER **))(*((_QWORD *)this + 1) + 472LL))(
           v6,
           a2,
           a3,
           a5);
}
