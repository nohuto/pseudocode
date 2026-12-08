/*
 * XREFs of ??0CTranslateTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCTranslateTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTranslateTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CTranslateTransformProxy *__fastcall CTranslateTransformProxy::CTranslateTransformProxy(
        CTranslateTransformProxy *this,
        struct IDwmChannel *a2)
{
  CTranslateTransformProxy *v2; // rcx
  CTranslateTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
