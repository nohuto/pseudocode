/*
 * XREFs of ??0CEffectGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCEffectGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCEffectGroupProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CEffectGroupProxy *__fastcall CEffectGroupProxy::CEffectGroupProxy(CEffectGroupProxy *this, struct IDwmChannel *a2)
{
  CEffectGroupProxy *v2; // rcx
  CEffectGroupProxy *result; // rax

  CResourceProxy::CResourceProxy(this);
  result = v2;
  *(_QWORD *)v2 = &CTransform3dGroupProxy::`vftable';
  return result;
}
