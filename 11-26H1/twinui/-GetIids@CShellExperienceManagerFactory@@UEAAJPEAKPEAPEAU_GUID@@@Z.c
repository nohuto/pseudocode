/*
 * XREFs of ?GetIids@CShellExperienceManagerFactory@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DE860
 * Callers:
 *     ?GetIids@CShellExperienceManagerFactory@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DE870 (-GetIids@CShellExperienceManagerFactory@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CShellExperienceManagerFactory::GetIids(__int64 this, _DWORD *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>>(
           this,
           a2,
           a3);
}
