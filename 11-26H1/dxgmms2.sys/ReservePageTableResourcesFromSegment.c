/*
 * XREFs of ReservePageTableResourcesFromSegment
 * Callers:
 *     ?ReservePageTableResources@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAJXZ
 * Callees:
 *     ?VidMmEnsureUpdatePageTableChaData@@YAJPEAVVIDMM_CPU_HOST_APERTURE@@IPEAUVIDMM_UPDATEPAGETABLE_CHA_DATA@@@Z
 */

__int64 __fastcall ReservePageTableResourcesFromSegment(__int64 a1, unsigned __int16 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * a2);
  return VidMmEnsureUpdatePageTableChaData(
           *(void ***)(v3 + 136),
           *(_DWORD *)(a1 + 1740),
           (struct VIDMM_UPDATEPAGETABLE_CHA_DATA *)(v3 + 144));
}
