/*
 * XREFs of ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BDFA4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__::_1_::dtor$0 @ 0x180164465 (_Microsoft--WRL--Details--MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__--_1_--dtor.c)
 * Callees:
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x1800D3C60 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
 */

CShellExperienceManagerFactory *__fastcall Microsoft::WRL::ComPtr<CShellExperienceManagerFactory>::~ComPtr<CShellExperienceManagerFactory>(
        CShellExperienceManagerFactory **a1,
        volatile int *a2)
{
  CShellExperienceManagerFactory *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CShellExperienceManagerFactory *)CShellExperienceManagerFactory::Release(result, a2);
  }
  return result;
}
