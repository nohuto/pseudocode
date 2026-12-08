/*
 * XREFs of ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCBaseGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCBaseGeometryProxy@@@Z
 *     ??0CCombinedGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CRectangleGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 *     ??0CRgnGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

_QWORD *__fastcall CBaseGeometryProxy::CBaseGeometryProxy(CBaseObject *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  CResourceProxy::CResourceProxy(a1);
  result = v1;
  *v1 = &CTransform3dGroupProxy::`vftable';
  return result;
}
