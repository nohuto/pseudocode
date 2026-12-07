/*
 * XREFs of ??0CTransformGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCTransformGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTransformGroupProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CTransformGroupProxy *__fastcall CTransformGroupProxy::CTransformGroupProxy(
        CTransformGroupProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CTransformGroupProxy *v3; // rcx
  CTransformGroupProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 21LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
