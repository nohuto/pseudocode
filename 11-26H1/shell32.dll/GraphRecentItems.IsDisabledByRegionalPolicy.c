/*
 * XREFs of ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ
 * Callees:
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
bool __fastcall GraphRecentItems::IsDisabledByRegionalPolicy(GraphRecentItems *this)
{
  int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rbx
  bool v4; // di
  const char *v5; // r9
  __int64 v6; // rbx
  bool v8; // [rsp+20h] [rbp-98h]
  struct winrt::impl::hstring_header *v10; // [rsp+28h] [rbp-90h] BYREF
  unsigned __int16 *v11; // [rsp+30h] [rbp-88h] BYREF
  __int64 v12; // [rsp+38h] [rbp-80h]
  __int64 *v13; // [rsp+40h] [rbp-78h] BYREF
  __int128 v14; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v15[56]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v16; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>>((struct wil::details::IFailureCallback *)v15);
  try
  {
    v11 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v12 = 53LL;
    v11 = (unsigned __int16 *)*winrt::hstring::hstring(&v10, (__int64)&v11);
    winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
      &v13,
      (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
      (__int64 *)&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v10);
    v11 = L"c053478a-fd9a-4bbf-a794-4ebef4bbf764";
    v12 = 36LL;
    winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v14, &v11);
    v1 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           &v13,
           &v14);
    v2 = v16;
    v10 = (struct winrt::impl::hstring_header *)v16;
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 280));
    }
    tip2::details::shared_data<0,0,1>::begin_update(v2 + 8);
    *(_BYTE *)(v2 + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((volatile signed __int32 **)&v10);
    v3 = v16;
    v10 = (struct winrt::impl::hstring_header *)v16;
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 280));
    }
    tip2::details::shared_data<0,0,1>::begin_update(v3 + 8);
    *(_DWORD *)(v3 + 272) = v1;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((volatile signed __int32 **)&v10);
    v4 = v1 == 2;
    v8 = v4;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x79,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
      v5);
    v4 = v8;
  }
  v6 = v16;
  v10 = (struct winrt::impl::hstring_header *)v16;
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 280));
  }
  tip2::details::shared_data<0,0,1>::begin_update(v6 + 8);
  *(_BYTE *)(v6 + 277) = v4;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((volatile signed __int32 **)&v10);
  tip2::details::shared_data<0,0,0>::complete_without_lock(v16 + 8);
  tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((__int64)v15);
  return v4;
}
