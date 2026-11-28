/*
 * XREFs of ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1802DBEE8
 * Callers:
 *     ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x1802DBF20 (--_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18011400C (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
