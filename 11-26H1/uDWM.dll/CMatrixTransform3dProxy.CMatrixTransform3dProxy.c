/*
 * XREFs of ??0CMatrixTransform3dProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCMatrixTransform3dProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCMatrixTransform3dProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CMatrixTransform3dProxy *__fastcall CMatrixTransform3dProxy::CMatrixTransform3dProxy(
        CMatrixTransform3dProxy *this,
        struct IDwmChannel *a2)
{
  CMatrixTransform3dProxy *v2; // rcx
  CMatrixTransform3dProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
