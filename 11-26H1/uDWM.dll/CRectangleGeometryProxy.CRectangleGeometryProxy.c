/*
 * XREFs of ??0CRectangleGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRectangleGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRectangleGeometryProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRectangleGeometryProxy *__fastcall CRectangleGeometryProxy::CRectangleGeometryProxy(
        CRectangleGeometryProxy *this,
        struct IDwmChannel *a2)
{
  CRectangleGeometryProxy *v2; // rcx
  CRectangleGeometryProxy *result; // rax

  CBaseGeometryProxy::CBaseGeometryProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
