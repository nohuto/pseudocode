/*
 * XREFs of ??0CAnimationTriggerProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCAnimationTriggerProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCAnimationTriggerProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CAnimationTriggerProxy *__fastcall CAnimationTriggerProxy::CAnimationTriggerProxy(
        CAnimationTriggerProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CAnimationTriggerProxy *v3; // rcx
  CAnimationTriggerProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 1LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
