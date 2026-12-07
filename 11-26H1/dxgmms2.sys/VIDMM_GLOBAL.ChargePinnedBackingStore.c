/*
 * XREFs of ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAA_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_GLOBAL::ChargePinnedBackingStore(VIDMM_GLOBAL *this, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax

  v2 = (unsigned __int64 *)((char *)this + 7048);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 881, 0);
  v5 = *((_QWORD *)this + 886);
  v6 = v5 + a2;
  if ( v5 + a2 > qword_14008C370 || v6 < v5 )
  {
    ExReleasePushLockExclusiveEx(v2, 0);
    return 3221225473LL;
  }
  else
  {
    *((_QWORD *)this + 886) = v6;
    ExReleasePushLockExclusiveEx(v2, 0);
    return 0LL;
  }
}
