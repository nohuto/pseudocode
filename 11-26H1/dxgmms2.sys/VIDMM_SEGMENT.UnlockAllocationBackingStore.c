/*
 * XREFs of ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 * Callees:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1_N2@Z
 *     ?VidMmiReleaseSystemCommitMdl@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiRemoveProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::UnlockAllocationBackingStore(
        VIDMM_GLOBAL ***this,
        struct VIDMM_LOCAL_ALLOC **a2,
        struct VIDMM_LOCAL_ALLOC *a3)
{
  struct VIDMM_LOCAL_ALLOC *v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8

  v3 = a3;
  if ( a2[7] )
  {
    VidMmiReleaseSystemCommitMdl((struct VIDMM_GLOBAL_ALLOC *)a2, (__int64)a2, (__int64)a3);
  }
  if ( ((*((_DWORD *)this[3] + 111) & 4) == 0
     || (*(_DWORD *)a2[49] & 0x4000) != 0
     || (*((_DWORD *)a2 + 7) & 0x10000) != 0)
    && (*((_DWORD *)a2 + 7) & 0x24) == 0 )
  {
    VidMmiRemoveProbeAndLockReference((struct VIDMM_GLOBAL_ALLOC *)a2);
    if ( !*((_DWORD *)a2 + 47) )
    {
      if ( !v3 )
      {
        v3 = a2[6];
      }
      VIDMM_GLOBAL::UnlockAllocation(this, v3, 0LL, *((_QWORD *)*a2 + 2), 0, 1);
      if ( (byte_14008C2C3 & 8) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer(v6, &EventUnlockAllocationBackingStore, v7, a2);
      }
    }
  }
}
