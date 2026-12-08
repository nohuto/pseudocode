/*
 * XREFs of ??0CScaleTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCScaleTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCScaleTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CScaleTransformProxy *__fastcall CScaleTransformProxy::CScaleTransformProxy(
        CScaleTransformProxy *this,
        struct IDwmChannel *a2)
{
  CScaleTransformProxy *v2; // rcx
  CScaleTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
