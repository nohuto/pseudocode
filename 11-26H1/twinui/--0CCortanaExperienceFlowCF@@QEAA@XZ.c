/*
 * XREFs of ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1802DBEB8
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802DBD24 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x1802DBDC4 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortana.c)
 * Callees:
 *     DllAddRef @ 0x1800F9DE8 (DllAddRef.c)
 *     ??0?$SimpleClassFactory@VCCortanaExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802DBE70 (--0-$SimpleClassFactory@VCCortanaExperienceFlow@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  Microsoft::WRL::SimpleClassFactory<CCortanaExperienceFlow,0>::SimpleClassFactory<CCortanaExperienceFlow,0>();
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllAddRef();
  return this;
}
