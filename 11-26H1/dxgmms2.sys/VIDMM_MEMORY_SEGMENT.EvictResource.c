/*
 * XREFs of ?EvictResource@VIDMM_MEMORY_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?MakeVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     _guard_dispatch_icall
 */

char __fastcall VIDMM_MEMORY_SEGMENT::EvictResource(
        VIDMM_GLOBAL **this,
        struct VIDMM_GLOBAL_ALLOC **a2,
        unsigned __int8 a3,
        __int64 a4,
        bool a5,
        struct VIDMM_LOCAL_ALLOC *a6)
{
  struct VIDMM_GLOBAL_ALLOC *v6; // rdi
  struct VIDMM_LOCAL_ALLOC *v10; // r14
  int v11; // ebp
  struct VIDMM_CPU_HOST_APERTURE_RANGE ***v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx

  v6 = *a2;
  VIDMM_GLOBAL::MakeVirtualAddressRangeNotResident(this[1], *a2, 0);
  v10 = a6;
  if ( !a6 )
  {
    v10 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)v6 + 6);
  }
  v11 = 0;
  if ( VIDMM_GLOBAL::DiscardOfferedAllocation(this[1], v6) )
  {
    v11 = 1;
    if ( *((_BYTE *)v6 + 47) )
    {
      *((_BYTE *)v6 + 46) = 0;
    }
    a3 = 0;
  }
  VIDMM_MEMORY_SEGMENT::TransferToSystem(
    (VIDMM_MEMORY_SEGMENT *)this,
    (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2,
    a3,
    v10,
    0);
  v12 = (struct VIDMM_CPU_HOST_APERTURE_RANGE ***)a2[22];
  if ( v12 )
  {
    VIDMM_CPU_HOST_APERTURE::UnmapRange(this[65], v12);
    VIDMM_CPU_HOST_APERTURE::ReleaseRange(this[65], a2[22], v13);
    a2[22] = 0LL;
  }
  *((_QWORD *)this[1] + 5039) -= (unsigned __int64)a2[2] >> 12;
  if ( !v11 )
  {
    *((_DWORD *)v6 + 8) &= ~8u;
    *((_BYTE *)v6 + 47) = 0;
  }
  if ( (*((_DWORD *)v6 + 7) & 0x10000) != 0 )
  {
    v14 = *((_QWORD *)v6 + 8);
    v15 = *(_QWORD *)(*((_QWORD *)this[1] + 5041) + 8LL * ((*(_DWORD *)(*(_QWORD *)v6 + 60LL) >> 2) & 0x3F));
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v15 + 24LL))(
      v15,
      *(_QWORD *)v6,
      *(_QWORD *)(v14 + 192),
      v14 + 168);
    *(_QWORD *)(v14 + 192) = *(_QWORD *)(v14 + 120);
  }
  return 1;
}
