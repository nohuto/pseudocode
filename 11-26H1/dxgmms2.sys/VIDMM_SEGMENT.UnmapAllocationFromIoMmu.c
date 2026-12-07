/*
 * XREFs of ?UnmapAllocationFromIoMmu@VIDMM_SEGMENT@@IEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_PARTITION_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_PARTITION_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VIDMM_SEGMENT::UnmapAllocationFromIoMmu(VIDMM_SEGMENT *this, void **a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  const unsigned __int64 *FullPfnArray; // rbp
  int v7; // ebx
  __int64 v8; // rdi
  unsigned __int64 LogicalAddress; // rax
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  if ( (*((_DWORD *)a2 + 7) & 4) == 0 )
  {
    if ( g_Feature_IntelligentCarveout && *((_DWORD *)this + 27) == 3 )
    {
      v4 = *a2;
      v5 = v4[20];
      if ( !v5 )
      {
        v5 = v4[18];
      }
      FullPfnArray = (const unsigned __int64 *)(v5 + 48);
    }
    else
    {
      FullPfnArray = VidMmGetFullPfnArray((const struct VIDMM_GLOBAL_ALLOC *)a2);
    }
    v7 = *(_DWORD *)a2[49];
    v8 = *((_QWORD *)*a2 + 2) >> 12;
    LogicalAddress = VidMmiGetLogicalAddress(a2[46], 0LL);
    LODWORD(v11) = 2;
    LOBYTE(v10) = (v7 & 0x10) != 0;
    SysMmUnmapPagesFromIommu(
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL),
      LogicalAddress,
      (__int64)FullPfnArray,
      v8,
      v10,
      v11,
      (__int64)a2);
  }
}
