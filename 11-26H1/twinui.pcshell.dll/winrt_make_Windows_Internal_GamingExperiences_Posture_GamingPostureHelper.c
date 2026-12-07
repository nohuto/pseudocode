/*
 * XREFs of ?winrt_make_Windows_Internal_GamingExperiences_Posture_GamingPostureHelper@@YAPEAXXZ
 * Callers:
 *     ?GamingPosture_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *winrt_make_Windows_Internal_GamingExperiences_Posture_GamingPostureHelper(void)
{
  _QWORD *v0; // rax
  _QWORD *v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = operator new(32LL);
  *v0 = 0LL;
  v1 = v0 + 2;
  v0[1] = 0LL;
  v0[2] = &winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper,winrt::Windows::Foundation::IActivationFactory>::`vftable';
  v0[3] = &winrt::impl::produce<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureHelperStatics>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v0[1] = 1LL;
  *v0 = &winrt::impl::heap_implements<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper>::`vftable';
  v3 = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v3);
  return v1;
}
