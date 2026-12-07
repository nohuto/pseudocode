/*
 * XREFs of ??0CRgnGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRgnGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRgnGeometryProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRgnGeometryProxy *__fastcall CRgnGeometryProxy::CRgnGeometryProxy(
        CRgnGeometryProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CRgnGeometryProxy *v3; // rcx
  CRgnGeometryProxy *result; // rax

  CBaseGeometryProxy::CBaseGeometryProxy(this, (__int64)a2, a3, 16LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
