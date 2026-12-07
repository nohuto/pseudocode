/*
 * XREFs of ??0CVisualTargetProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$CreateFromSharedHandle@VCVisualTargetProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualTargetProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CVisualTargetProxy *__fastcall CVisualTargetProxy::CVisualTargetProxy(
        CVisualTargetProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CVisualTargetProxy *v3; // rcx
  CVisualTargetProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 23LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
