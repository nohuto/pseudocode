/*
 * XREFs of ??0CMatrixTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCMatrixTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMatrixTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CMatrixTransformProxy *__fastcall CMatrixTransformProxy::CMatrixTransformProxy(
        CMatrixTransformProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CMatrixTransformProxy *v3; // rcx
  CMatrixTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 10LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
