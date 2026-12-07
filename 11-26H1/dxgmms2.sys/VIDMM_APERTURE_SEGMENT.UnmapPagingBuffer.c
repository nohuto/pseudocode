/*
 * XREFs of ?UnmapPagingBuffer@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N@Z
 */

void __fastcall VIDMM_APERTURE_SEGMENT::UnmapPagingBuffer(VIDMM_APERTURE_SEGMENT *this, struct VIDMM_GLOBAL_ALLOC **a2)
{
  struct VIDMM_GLOBAL_ALLOC *v2; // rbx
  unsigned __int64 v3; // [rsp+20h] [rbp-28h]
  const struct _MDL *v4; // [rsp+28h] [rbp-20h]

  v2 = *a2;
  VIDMM_APERTURE_SEGMENT::UnmapApertureRange(
    this,
    a2,
    (LARGE_INTEGER)((unsigned __int64)a2[2] >> 12),
    (__int64)a2[10] / 4096,
    v3,
    v4,
    0);
  *((_DWORD *)v2 + 6) |= 0x100000u;
}
