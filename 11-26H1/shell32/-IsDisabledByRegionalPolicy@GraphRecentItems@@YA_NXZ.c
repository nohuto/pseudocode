/*
 * XREFs of ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x1804DA37C
 * Callers:
 *     ?IsDisabledByPolicy@GraphRecentItems@@YA_NXZ @ 0x1804DA31C (-IsDisabledByPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180062C60 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1801FFF24 (-EvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIR.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3C80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56049733@@@details@wil@@QEAA_NW4R.c)
 *     ??$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@ZPEAU7@@winrt@@YA?AUIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@0@A6AJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z$$QEAPEAU6@@Z @ 0x1804D92DC (--$capture@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@A6AJPEAUHSTRING.c)
 *     ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1804D93F4 (--$parse@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@guid@winrt@@CA-AU01@V-$basic_string_.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1804D9810 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentIt.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D9924 (--1-$test_data_control@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@detai.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D9984 (--1-$test_watcher@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@ti.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall GraphRecentItems::IsDisabledByRegionalPolicy(GraphRecentItems *this)
{
  unsigned int v1; // r8d
  int v2; // edi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  bool v5; // di
  const char *v6; // r9
  volatile signed __int32 *v7; // rbx
  bool v9; // [rsp+20h] [rbp-98h]
  volatile signed __int32 *v11; // [rsp+28h] [rbp-90h] BYREF
  unsigned __int16 *v12; // [rsp+30h] [rbp-88h] BYREF
  __int64 v13; // [rsp+38h] [rbp-80h]
  __int64 *v14; // [rsp+40h] [rbp-78h] BYREF
  __int128 v15; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v16[56]; // [rsp+60h] [rbp-58h] BYREF
  volatile signed __int32 *v17; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56049733>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56049733>::GetImpl'::`2'::impl);
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>>((struct wil::details::IFailureCallback *)v16);
  try
  {
    v12 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v13 = 53LL;
    v12 = (unsigned __int16 *)*winrt::hstring::hstring(&v11, (__int64)&v12, v1);
    winrt::capture<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,long (&)(HSTRING__ *,_GUID const &,void * *),HSTRING__ *>(
      &v14,
      (__int64 (__fastcall *)(__int64, void *, __int64 *))RoGetActivationFactory,
      (__int64 *)&v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v11);
    v12 = L"c053478a-fd9a-4bbf-a794-4ebef4bbf764";
    v13 = 36LL;
    winrt::guid::parse<std::basic_string_view<unsigned short>>((__int64)&v15, &v12);
    v2 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           &v14,
           &v15);
    v3 = v17;
    v11 = v17;
    if ( v17 )
      _InterlockedIncrement(v17 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v3 + 2));
    *((_BYTE *)v3 + 276) = 1;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v11);
    v4 = v17;
    v11 = v17;
    if ( v17 )
      _InterlockedIncrement(v17 + 70);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
    *((_DWORD *)v4 + 68) = v2;
    tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v11);
    v5 = v2 == 2;
    v9 = v5;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x79,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
      v6);
    v5 = v9;
  }
  v7 = v17;
  v11 = v17;
  if ( v17 )
    _InterlockedIncrement(v17 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
  *((_BYTE *)v7 + 277) = v5;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((void **)&v11);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v17 + 2));
  tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((__int64)v16);
  return v5;
}
