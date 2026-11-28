/*
 * XREFs of ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x18044EE04
 * Callers:
 *     ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x18044EF20 (--_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

void __fastcall CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
