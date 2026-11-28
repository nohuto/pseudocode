/*
 * XREFs of ??0SttExperienceManagerFactory@@QEAA@XZ @ 0x1800710AC
 * Callers:
 *     ??$MakeAndInitialize@VSttExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttExperienceManagerFactory@@@Z @ 0x180071020 (--$MakeAndInitialize@VSttExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSttEx.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

SttExperienceManagerFactory *__fastcall SttExperienceManagerFactory::SttExperienceManagerFactory(
        SttExperienceManagerFactory *this)
{
  SttExperienceManagerFactory *v1; // rcx
  SttExperienceManagerFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  result = v1;
  *(_QWORD *)v1 = &SttExperienceManagerFactory::`vftable';
  return result;
}
