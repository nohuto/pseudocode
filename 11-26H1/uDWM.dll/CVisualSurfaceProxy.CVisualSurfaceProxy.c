/*
 * XREFs of ??0CVisualSurfaceProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCVisualSurfaceProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualSurfaceProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CVisualSurfaceProxy *__fastcall CVisualSurfaceProxy::CVisualSurfaceProxy(
        CVisualSurfaceProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CVisualSurfaceProxy *v3; // rcx
  CVisualSurfaceProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 27LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
