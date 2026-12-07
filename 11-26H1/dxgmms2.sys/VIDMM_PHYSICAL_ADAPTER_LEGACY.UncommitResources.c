/*
 * XREFs of ?UncommitResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::UncommitResources(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        VIDMM_SEGMENT **a2)
{
  VIDMM_SEGMENT::MarkResourcesForEviction(a2[9], (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2);
}
