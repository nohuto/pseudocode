/*
 * XREFs of ??0CMatrixTransform3dProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCMatrixTransform3dProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMatrixTransform3dProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CMatrixTransform3dProxy *__fastcall CMatrixTransform3dProxy::CMatrixTransform3dProxy(
        CMatrixTransform3dProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CMatrixTransform3dProxy *v3; // rcx
  CMatrixTransform3dProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 11LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
