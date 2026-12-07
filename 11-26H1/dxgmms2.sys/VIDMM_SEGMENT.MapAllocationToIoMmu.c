/*
 * XREFs of ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_PARTITION_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?MapToIommu@VIDMM_SEGMENT@@QEAAJXZ
 * Callees:
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_SEGMENT::MapAllocationToIoMmu(VIDMM_SEGMENT *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  const unsigned __int64 *FullPfnArray; // rbp
  int v6; // ebx
  __int64 v7; // rdi
  unsigned __int64 LogicalAddress; // rax
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]

  if ( (*((_DWORD *)a2 + 7) & 4) != 0 )
  {
    return 0LL;
  }
  if ( g_Feature_IntelligentCarveout && *((_DWORD *)this + 27) == 3 )
  {
    FullPfnArray = (const unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)a2 + 144LL) + 48LL);
  }
  else
  {
    FullPfnArray = VidMmGetFullPfnArray(a2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 216LL))(*((_QWORD *)this + 2), *(_QWORD *)a2);
  v6 = **((_DWORD **)a2 + 49);
  v7 = *(_QWORD *)(*(_QWORD *)a2 + 16LL) >> 12;
  LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 46), 0LL);
  LODWORD(v10) = 2;
  LOBYTE(v9) = (v6 & 0x10) != 0;
  return SysMmMapPagesToIommu(
           *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 224LL),
           LogicalAddress,
           (__int64)FullPfnArray,
           v7,
           v9,
           v10,
           (__int64)a2);
}
