/*
 * XREFs of ?subscribe_to_services@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57721926@@@details@wil@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::subscribe_to_services(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this,
        struct IServiceProvider *a2)
{
  struct IServiceProvider **v4; // rbx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbp
  int v6; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57721926>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57721926>::GetImpl'::`2'::impl) )
  {
    v4 = (struct IServiceProvider **)((char *)this + 152);
    if ( *((struct IServiceProvider **)this + 19) != a2 )
    {
      if ( *v4 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 19);
      }
      *v4 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 19);
    }
  }
  QueryService = a2->lpVtbl->QueryService;
  if ( *((_QWORD *)this + 18) )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)this + 18);
  }
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
         &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6,
         (char *)this + 144);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      125LL,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingposturecontroller.cpp",
      (const char *)(unsigned int)v6,
      v7);
  }
}
