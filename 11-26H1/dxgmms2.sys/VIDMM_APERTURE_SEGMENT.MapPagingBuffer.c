/*
 * XREFs of ?MapPagingBuffer@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N3@Z
 */

void __fastcall VIDMM_APERTURE_SEGMENT::MapPagingBuffer(VIDMM_APERTURE_SEGMENT *this, struct VIDMM_GLOBAL_ALLOC **a2)
{
  struct VIDMM_GLOBAL_ALLOC *v2; // rbx
  unsigned __int64 v3; // [rsp+20h] [rbp-28h]

  v2 = *a2;
  VIDMM_APERTURE_SEGMENT::MapApertureRange(
    this,
    a2,
    (unsigned __int64)a2[2] >> 12,
    (__int64)a2[10] / 4096,
    v3,
    *((struct _MDL **)*a2 + 7),
    0,
    (**((_DWORD **)*a2 + 49) & 0x800004) == 4);
  *((_DWORD *)v2 + 6) &= ~0x100000u;
}
