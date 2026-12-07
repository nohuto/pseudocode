/*
 * XREFs of ?GamingPosture_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??$make@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?winrt_make_Windows_Internal_GamingExperiences_Posture_GamingPostureHelper@@YAPEAXXZ
 *     _lambda_cda7f2709516968e53372a35eeb75ae1_::operator()
 */

_QWORD *__fastcall GamingPosture_get_activation_factory(_QWORD *a1)
{
  __int64 v1; // rcx
  _QWORD *v2; // r11
  __int64 *v3; // rax
  __int64 v4; // rbx
  const unsigned __int16 *v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 69LL;
  v6 = L"Windows.Internal.GamingExperiences.Posture.GamingPostureConfiguration";
  if ( lambda_cda7f2709516968e53372a35eeb75ae1_::operator()((__int64)a1, a1, &v6) )
  {
    v3 = winrt::make<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureConfiguration,>(&v8);
    v4 = *v3;
    *v3 = 0LL;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v8);
    return (_QWORD *)v4;
  }
  else
  {
    v7 = 62LL;
    v6 = L"Windows.Internal.GamingExperiences.Posture.GamingPostureHelper";
    if ( lambda_cda7f2709516968e53372a35eeb75ae1_::operator()(v1, v2, &v6) )
    {
      return winrt_make_Windows_Internal_GamingExperiences_Posture_GamingPostureHelper();
    }
    else
    {
      return 0LL;
    }
  }
}
