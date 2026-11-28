/*
 * XREFs of ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x18044EDCC
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18044EB70 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x18044EC28 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExp.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  *((_DWORD *)this + 5) = 4;
  DllAddRef();
  return this;
}
