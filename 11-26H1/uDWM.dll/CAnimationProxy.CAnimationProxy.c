/*
 * XREFs of ??0CAnimationProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCAnimationProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCAnimationProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CAnimationProxy *__fastcall CAnimationProxy::CAnimationProxy(CAnimationProxy *this, struct IDwmChannel *a2)
{
  CAnimationProxy *v2; // rcx
  CAnimationProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
