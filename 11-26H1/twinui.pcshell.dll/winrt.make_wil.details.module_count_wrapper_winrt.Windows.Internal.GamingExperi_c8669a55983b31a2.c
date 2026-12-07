/*
 * XREFs of ??$make@V?$module_count_wrapper@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@details@wil@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@?$wrl_factory_for_winrt_com_class@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@UGamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall winrt::make<wil::details::module_count_wrapper<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>,>(
        unsigned __int64 *a1)
{
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *v2; // rax
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(200LL);
  memset_0(v4, 0, 0xC8uLL);
  v2 = winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>>::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController>>((winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *)v4);
  *a1 = ((unsigned __int64)v2 + 88) & -(__int64)(v2 != 0LL);
  return a1;
}
