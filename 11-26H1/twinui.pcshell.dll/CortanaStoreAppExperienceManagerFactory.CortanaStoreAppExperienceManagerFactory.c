/*
 * XREFs of ??0CortanaStoreAppExperienceManagerFactory@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCortanaStoreAppExperienceManagerFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCortanaStoreAppExperienceManagerFactory@@@Z
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ
 */

CortanaStoreAppExperienceManagerFactory *__fastcall CortanaStoreAppExperienceManagerFactory::CortanaStoreAppExperienceManagerFactory(
        CortanaStoreAppExperienceManagerFactory *this)
{
  CortanaStoreAppExperienceManagerFactory *v1; // rcx
  CortanaStoreAppExperienceManagerFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  result = v1;
  *(_QWORD *)v1 = &CortanaStoreAppExperienceManagerFactory::`vftable';
  return result;
}
