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

_QWORD *__fastcall CBaseGeometryProxy::CBaseGeometryProxy(CBaseObject *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rcx
  _QWORD *result; // rax

  CResourceProxy::CResourceProxy(a1, a2, a3, a4);
  result = v4;
  *v4 = &CTransform3dGroupProxy::`vftable';
  return result;
}
