/*
 * XREFs of ??0CTransformGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCTransformGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTransformGroupProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CTransformGroupProxy *__fastcall CTransformGroupProxy::CTransformGroupProxy(
        CTransformGroupProxy *this,
        struct IDwmChannel *a2)
{
  CTransformGroupProxy *v2; // rcx
  CTransformGroupProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
