/*
 * XREFs of ??0CTranslateTransformProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCTranslateTransformProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCTranslateTransformProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CTranslateTransformProxy *__fastcall CTranslateTransformProxy::CTranslateTransformProxy(
        CTranslateTransformProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CTranslateTransformProxy *v3; // rcx
  CTranslateTransformProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 22LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
