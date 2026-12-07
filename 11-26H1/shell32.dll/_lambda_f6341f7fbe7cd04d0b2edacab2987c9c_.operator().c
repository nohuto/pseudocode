/*
 * XREFs of ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ
 * Callers:
 *     ??$RunSynchronousWorker@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@CAJAEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@_N@Z
 *     ?IsDefaultAppsExtendedFunctionalityPolicyEnabled@AppDefaultsPolicy@@YAJAEA_N@Z
 *     ?Run@?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ForceEvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()(bool **a1)
{
  wil *v2; // rcx
  __int64 result; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h] BYREF
  struct winrt::impl::hstring_header *v6; // [rsp+50h] [rbp+18h] BYREF
  struct winrt::impl::hstring_header *v7; // [rsp+58h] [rbp+20h] BYREF

  *(_QWORD *)&v4 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  *((_QWORD *)&v4 + 1) = 53LL;
  try
  {
    v6 = *winrt::hstring::hstring(&v7, (__int64)&v4);
    winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
      &v5,
      (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
      (__int64 *)&v6);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v7);
    *(_QWORD *)&v4 = 0x4E327B4AF2C18E9DLL;
    *((_QWORD *)&v4 + 1) = 0xC7920B5F8D3A619CuLL;
    **a1 = (unsigned int)winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::ForceEvaluatePolicyState(
                           &v5,
                           &v4) == 1;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
