/*
 * XREFs of ??1?$ComPtr@VCShellExperienceManagerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1801042DC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__::_1_::dtor$1 @ 0x1803BE608 (_Microsoft--WRL--Details--MakeAndInitialize_CShellExperienceManagerFactory_IUnknown__--_1_--dtor.c)
 * Callees:
 *     ?Release@CShellExperienceManagerFactory@@UEAAKXZ @ 0x180087540 (-Release@CShellExperienceManagerFactory@@UEAAKXZ.c)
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
