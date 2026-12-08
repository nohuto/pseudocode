/*
 * XREFs of ??0CRgnGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRgnGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRgnGeometryProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRgnGeometryProxy *__fastcall CRgnGeometryProxy::CRgnGeometryProxy(CRgnGeometryProxy *this, struct IDwmChannel *a2)
{
  CRgnGeometryProxy *v2; // rcx
  CRgnGeometryProxy *result; // rax

  CBaseGeometryProxy::CBaseGeometryProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
