/*
 * XREFs of ??0CCombinedGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCCombinedGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCCombinedGeometryProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CCombinedGeometryProxy *__fastcall CCombinedGeometryProxy::CCombinedGeometryProxy(
        CCombinedGeometryProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CCombinedGeometryProxy *v3; // rcx
  CCombinedGeometryProxy *result; // rax

  CBaseGeometryProxy::CBaseGeometryProxy(this, (__int64)a2, a3, 3LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
