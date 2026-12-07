/*
 * XREFs of ??0CTransform3dGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCTransform3dGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTransform3dGroupProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CTransform3dGroupProxy *__fastcall CTransform3dGroupProxy::CTransform3dGroupProxy(
        CTransform3dGroupProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CTransform3dGroupProxy *v3; // rcx
  CTransform3dGroupProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 20LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
