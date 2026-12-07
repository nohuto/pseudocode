/*
 * XREFs of ??0CVisualGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCVisualGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCVisualGroupProxy@@@Z
 *     ??$CreateFromSharedHandle@VCVisualGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAXPEAPEAVCVisualGroupProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CVisualGroupProxy *__fastcall CVisualGroupProxy::CVisualGroupProxy(
        CVisualGroupProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CVisualGroupProxy *v3; // rcx
  CVisualGroupProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 25LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
