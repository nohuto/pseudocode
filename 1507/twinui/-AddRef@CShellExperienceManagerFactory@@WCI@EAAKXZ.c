/*
 * XREFs of ?AddRef@CShellExperienceManagerFactory@@WCI@EAAKXZ @ 0x180150B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceManagerFactory::AddRef(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef(a1 - 40);
}
