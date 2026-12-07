/*
 * XREFs of FreePageTableResourcesFromSegment
 * Callers:
 *     ?FreePageTableResources@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAXXZ
 * Callees:
 *     ?VidMmReleaseUpdatePageTableChaData@@YAXPEAVVIDMM_CPU_HOST_APERTURE@@PEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 */

void __fastcall FreePageTableResourcesFromSegment(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * a2);
  VidMmReleaseUpdatePageTableChaData(
    *(struct VIDMM_CPU_HOST_APERTURE **)(v3 + 136),
    (struct VIDMM_UPDATEPAGETABLE_CHA_DATA *)(v3 + 144),
    a3);
}
