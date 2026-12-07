/*
 * XREFs of ?EvictResources@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_N11PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PbmmFreeResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_PHYSICAL_ALLOC@@_N@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_PBMM::EvictResources(
        struct PBMM_ALLOCATOR **this,
        struct PBMM_PHYSICAL_ALLOC **a2,
        char a3)
{
  char v3; // r9

  v3 = 0;
  if ( a3 )
  {
    v3 = *((_BYTE *)*a2 + 46) != 0;
  }
  PbmmFreeResources(this[236], a2[11], v3);
}
