/*
 * XREFs of ??0CRotateTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCRotateTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCRotateTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CRotateTransformProxy *__fastcall CRotateTransformProxy::CRotateTransformProxy(
        CRotateTransformProxy *this,
        struct IDwmChannel *a2)
{
  CRotateTransformProxy *v2; // rcx
  CRotateTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
