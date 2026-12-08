/*
 * XREFs of ??0CMatrixTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCMatrixTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMatrixTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CMatrixTransformProxy *__fastcall CMatrixTransformProxy::CMatrixTransformProxy(
        CMatrixTransformProxy *this,
        struct IDwmChannel *a2)
{
  CMatrixTransformProxy *v2; // rcx
  CMatrixTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
