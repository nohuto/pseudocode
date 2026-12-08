/*
 * XREFs of ??0CAnimationTriggerProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCAnimationTriggerProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCAnimationTriggerProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CAnimationTriggerProxy *__fastcall CAnimationTriggerProxy::CAnimationTriggerProxy(
        CAnimationTriggerProxy *this,
        struct IDwmChannel *a2)
{
  CAnimationTriggerProxy *v2; // rcx
  CAnimationTriggerProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
