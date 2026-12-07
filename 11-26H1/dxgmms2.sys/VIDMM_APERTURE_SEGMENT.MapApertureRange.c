/*
 * XREFs of ?MapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N3@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?MapPagingBuffer@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?MapTemporaryResource@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1PEBU_MDL@@@Z
 *     ?RestoreFromPurge@VIDMM_APERTURE_SEGMENT@@UEAAXXZ
 * Callees:
 *     ?MapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11PEBU_MDL@@_N3@Z
 *     McTemplateK0ppxt_EtwWriteTransfer
 */

void __fastcall VIDMM_APERTURE_SEGMENT::MapApertureRange(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        __int64 a3,
        SIZE_T a4,
        unsigned __int64 a5,
        struct _MDL *a6,
        bool a7,
        bool a8)
{
  struct VIDMM_GLOBAL_ALLOC *v8; // rbp
  VIDMM_GLOBAL *v10; // rcx
  __int64 v12; // rax
  __int64 v13; // r9
  unsigned __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+40h] [rbp-18h]

  v8 = *a2;
  v10 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  if ( (*(_DWORD *)(*((_QWORD *)v10 + 3) + 444LL) & 4) == 0 )
  {
    LOBYTE(v16) = a7;
    VIDMM_GLOBAL::MapVideoApertureSegment(
      v10,
      v8,
      *((unsigned __int16 *)this + 36),
      (LARGE_INTEGER)a3,
      a4,
      v14,
      a6,
      a8,
      v16);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v12 = *((_QWORD *)v8 + 6);
    v13 = 0LL;
    if ( v12 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 24LL);
    }
    LODWORD(v15) = a7;
    McTemplateK0ppxt_EtwWriteTransfer((__int64)v10, &EventApertureMapping, a3, v13, v8, a3 << 12, v15);
  }
  _InterlockedAdd64((volatile signed __int64 *)(*((_QWORD *)this + 1) + 7520LL), a3 << 12);
  *(_QWORD *)(*((_QWORD *)this + 1) + 40296LL) += a3;
}
