/*
 * XREFs of ??0CVisualTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCVisualTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualTargetProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CVisualTargetProxy *__fastcall CVisualTargetProxy::CVisualTargetProxy(CVisualTargetProxy *this, struct IDwmChannel *a2)
{
  CVisualTargetProxy *v2; // rcx
  CVisualTargetProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
