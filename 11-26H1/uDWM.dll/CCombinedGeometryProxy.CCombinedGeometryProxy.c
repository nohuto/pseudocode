/*
 * XREFs of ??0CCombinedGeometryProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCCombinedGeometryProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCCombinedGeometryProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CCombinedGeometryProxy *__fastcall CCombinedGeometryProxy::CCombinedGeometryProxy(
        CCombinedGeometryProxy *this,
        struct IDwmChannel *a2)
{
  CCombinedGeometryProxy *v2; // rcx
  CCombinedGeometryProxy *result; // rax

  CBaseGeometryProxy::CBaseGeometryProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
