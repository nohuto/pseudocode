/*
 * XREFs of ??0TouchKeyboardExperienceManagerCF@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManagerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManagerCF@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

TouchKeyboardExperienceManagerCF *__fastcall TouchKeyboardExperienceManagerCF::TouchKeyboardExperienceManagerCF(
        TouchKeyboardExperienceManagerCF *this)
{
  TouchKeyboardExperienceManagerCF *v1; // rcx
  TouchKeyboardExperienceManagerCF *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &TouchKeyboardExperienceManagerCF::`vftable';
  return result;
}
