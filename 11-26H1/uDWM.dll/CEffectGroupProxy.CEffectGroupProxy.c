/*
 * XREFs of ??0CEffectGroupProxy@@QEAA@PEAUIDwmChannel@@I@Z
 * Callers:
 *     ??$Create@VCEffectGroupProxy@@@CResourceProxy@@SAJPEAUIDwmChannel@@PEAPEAVCEffectGroupProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@PEAUIDwmChannel@@IW4Enum@DwmResourceType@@@Z
 */

CEffectGroupProxy *__fastcall CEffectGroupProxy::CEffectGroupProxy(
        CEffectGroupProxy *this,
        struct IDwmChannel *a2,
        __int64 a3)
{
  CEffectGroupProxy *v3; // rcx
  CEffectGroupProxy *result; // rax

  CResourceProxy::CResourceProxy(this, (__int64)a2, a3, 5LL);
  result = v3;
  *(_QWORD *)v3 = &CTransform3dGroupProxy::`vftable';
  return result;
}
