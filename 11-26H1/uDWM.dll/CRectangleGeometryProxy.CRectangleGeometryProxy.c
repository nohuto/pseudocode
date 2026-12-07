/*
 * XREFs of ??0CRectangleGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRectangleGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRectangleGeometryProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRectangleGeometryProxy *__fastcall CRectangleGeometryProxy::CRectangleGeometryProxy(
        CRectangleGeometryProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CRectangleGeometryProxy *v3; // rcx
  CRectangleGeometryProxy *result; // rax

  CBaseGeometryProxy::CBaseGeometryProxy(this, (__int64)a2, a3, 13LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
