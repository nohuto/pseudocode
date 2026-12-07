/*
 * XREFs of ?UncommitResources@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PbmmTrimResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_PBMM::UncommitResources(
        struct PBMM_ALLOCATOR **this,
        struct PBMM_PHYSICAL_ALLOC **a2)
{
  PbmmTrimResources(this[236], a2[11]);
  *((_DWORD *)*a2 + 18) = 1;
}
