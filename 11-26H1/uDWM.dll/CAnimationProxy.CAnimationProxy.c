/*
 * XREFs of ??0CAnimationProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCAnimationProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCAnimationProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CAnimationProxy *__fastcall CAnimationProxy::CAnimationProxy(CAnimationProxy *this, struct IDwmChannel *a2, __int64 a3)
{
  CAnimationProxy *v3; // rcx
  CAnimationProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 0LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
