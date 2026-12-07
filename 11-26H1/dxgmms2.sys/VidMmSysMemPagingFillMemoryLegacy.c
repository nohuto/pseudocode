/*
 * XREFs of ?VidMmSysMemPagingFillMemoryLegacy@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEB_K@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?FillMemory@VIDMM_PARTITION_SEGMENT@@IEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@@Z
 * Callees:
 *     ?FillAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1IPEBUVIDMM_SEGMENT_BASE@@1PEBUVIDMM_TRANSFER_PARAMETER@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VidMmSysMemPagingFillMemoryLegacy(
        struct VIDMM_GLOBAL *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        const unsigned __int64 *a3)
{
  struct VIDMM_GLOBAL_ALLOC *v3; // rdi
  UINT v5; // ebx
  void *v7; // rcx
  unsigned __int64 LogicalAddress; // rax
  unsigned __int64 v9; // r9
  _QWORD v10[6]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(struct VIDMM_GLOBAL_ALLOC **)a2;
  v5 = *((_DWORD *)this + 1758);
  v10[0] = 0LL;
  memset(&v10[2], 0, 24);
  v7 = (void *)*((_QWORD *)v3 + 46);
  v10[5] = a3;
  LogicalAddress = VidMmiGetLogicalAddress(v7, 0LL);
  v9 = *((_QWORD *)a2 + 2);
  v10[1] = LogicalAddress;
  VIDMM_GLOBAL::FillAllocation(
    (ADAPTER_RENDER **)this,
    v3,
    0LL,
    v9,
    v5,
    0LL,
    0LL,
    (const struct VIDMM_TRANSFER_PARAMETER *)v10);
}
