/*
 * XREFs of ?MapAllPagingBuffers@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?RestoreFromPurge@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?VidMmMapPagingBuffers@@YAXPEAUVIDMM_DMA_POOL@@@Z
 */

void __fastcall VIDMM_GLOBAL::MapAllPagingBuffers(struct VIDMM_DMA_POOL **this)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 1738); i = (unsigned int)(i + 1) )
  {
    VidMmMapPagingBuffers(this[i + 80]);
  }
  *((_DWORD *)this + 10022) = 1;
}
