/*
 * XREFs of ?UnmapApertureRange@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K11PEBU_MDL@@_N@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?UnmapPagingBuffer@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?UnmapTemporaryResource@VIDMM_APERTURE_SEGMENT@@AEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1PEBU_MDL@@@Z
 * Callees:
 *     ?UnmapVideoApertureSegment@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@I_K11T_LARGE_INTEGER@@_N@Z
 *     ?VerifyAllocationIsIdle@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VerifyAllocationPagingOperationDone@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0ppxt_EtwWriteTransfer
 */

void __fastcall VIDMM_APERTURE_SEGMENT::UnmapApertureRange(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        LARGE_INTEGER a3,
        SIZE_T a4,
        unsigned __int64 a5,
        const struct _MDL *a6,
        bool a7)
{
  struct VIDMM_GLOBAL_ALLOC *v7; // rsi
  __int64 v11; // r14
  VIDMM_GLOBAL *v12; // rcx
  __int64 v13; // r8
  VIDMM_GLOBAL *v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // [rsp+28h] [rbp-30h]
  union _LARGE_INTEGER v17; // [rsp+30h] [rbp-28h]

  v7 = *a2;
  VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 1), *a2);
  v11 = 0LL;
  v12 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  if ( a7 )
  {
    VIDMM_GLOBAL::VerifyAllocationPagingOperationDone(v12, v7);
  }
  else
  {
    VIDMM_GLOBAL::VerifyAllocationIsIdle(v12, v7);
  }
  v14 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  if ( (*(_DWORD *)(*((_QWORD *)v14 + 3) + 444LL) & 4) == 0 )
  {
    VIDMM_GLOBAL::UnmapVideoApertureSegment(
      v14,
      v7,
      *((unsigned __int16 *)this + 36),
      a3,
      a4,
      v16,
      *(LARGE_INTEGER *)((char *)this + 536),
      a7);
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v15 = *((_QWORD *)v7 + 6);
    if ( v15 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 24LL);
    }
    v17.LowPart = a7;
    McTemplateK0ppxt_EtwWriteTransfer(
      (__int64)v14,
      &EventApertureUnmapping,
      v13,
      v11,
      v7,
      a3.QuadPart << 12,
      v17.QuadPart);
  }
  _InterlockedAdd64((volatile signed __int64 *)(*((_QWORD *)this + 1) + 7528LL), a3.QuadPart << 12);
  *(_QWORD *)(*((_QWORD *)this + 1) + 40296LL) -= a3.QuadPart;
}
