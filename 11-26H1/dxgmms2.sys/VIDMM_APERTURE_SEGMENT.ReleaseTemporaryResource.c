/*
 * XREFs of ?ReleaseTemporaryResource@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_TEMPORARY_RESOURCE_LEGACY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 */

void __fastcall VIDMM_APERTURE_SEGMENT::ReleaseTemporaryResource(
        VIDMM_LINEAR_POOL **this,
        struct VIDMM_TEMPORARY_RESOURCE_LEGACY *a2)
{
  VIDMM_LINEAR_POOL::Free(this[32], *((_QWORD **)a2 + 6));
}
