/*
 * XREFs of ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__::_1_::dtor$1
 * Callees:
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ
 */

CShellExperienceManagerFactory *__fastcall Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::~ComPtr<CShellExperienceManagerFactory>(
        CShellExperienceManagerFactory **a1)
{
  CShellExperienceManagerFactory *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CShellExperienceManagerFactory *)CShellExperienceManagerFactory::Release(result);
  }
  return result;
}
