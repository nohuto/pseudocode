/*
 * XREFs of ??0CVisualGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCVisualGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCVisualGroupProxy@@@Z
 *     ??$CreateFromSharedHandle@VCVisualGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualGroupProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CVisualGroupProxy *__fastcall CVisualGroupProxy::CVisualGroupProxy(CVisualGroupProxy *this, struct IDwmChannel *a2)
{
  CVisualGroupProxy *v2; // rcx
  CVisualGroupProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
