/*
 * XREFs of ??0CVisualSurfaceProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCVisualSurfaceProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualSurfaceProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CVisualSurfaceProxy *__fastcall CVisualSurfaceProxy::CVisualSurfaceProxy(
        CVisualSurfaceProxy *this,
        struct IDwmChannel *a2)
{
  CVisualSurfaceProxy *v2; // rcx
  CVisualSurfaceProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
