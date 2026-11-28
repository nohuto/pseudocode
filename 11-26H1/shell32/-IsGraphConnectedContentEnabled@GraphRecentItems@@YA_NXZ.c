/*
 * XREFs of ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ @ 0x1805B4FD0
 * Callers:
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x180217A50 (-ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??$call@AEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@Z @ 0x1801FFDC0 (--$call@AEAV_lambda_619f5862083d42432f26fb2b85cca6a3_@@@-$factory_cache_entry@URegionPolicyEvalu.c)
 *     ?EvaluatePolicyState@?$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIRegionPolicyEvaluatorStatics@Profile@System@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUguid@3@@Z @ 0x1801FFF24 (-EvaluatePolicyState@-$consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics@UIR.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18022D3D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1804D9810 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentIt.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D9924 (--1-$test_data_control@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@detai.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1804D9984 (--1-$test_watcher@V-$merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@U12@@details@ti.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ @ 0x1804E62F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B6C2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ @ 0x1805B6C90 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
bool __fastcall GraphRecentItems::IsGraphConnectedContentEnabled(GraphRecentItems *this)
{
  __int64 v1; // rcx
  int v2; // edi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  bool v5; // di
  volatile signed __int32 *v6; // rbx
  void *v8[2]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v9; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v10[56]; // [rsp+50h] [rbp-58h] BYREF
  volatile signed __int32 *v11; // [rsp+88h] [rbp-20h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_56314744>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl);
  }
  tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>>((struct wil::details::IFailureCallback *)v10);
  *(_QWORD *)&v9 = 0x4F8A9B2DE7A1F3C4LL;
  *((_QWORD *)&v9 + 1) = 0x2E1C9B6A7F5D3E8CLL;
  v8[0] = &v9;
  v8[1] = &qword_18072A1F8;
  _InterlockedIncrement64(&qword_18072A1F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics> )
  {
    v2 = winrt::impl::consume_Windows_Internal_System_Profile_IRegionPolicyEvaluatorStatics<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::EvaluatePolicyState(
           (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v9);
    _InterlockedDecrement64(&qword_18072A1F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A1F8);
    v2 = winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_619f5862083d42432f26fb2b85cca6a3_ &>(
           v1,
           v8);
  }
  v3 = v11;
  v8[0] = (void *)v11;
  if ( v11 )
    _InterlockedIncrement(v11 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v3 + 2));
  *((_BYTE *)v3 + 276) = 1;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(v8);
  v4 = v11;
  v8[0] = (void *)v11;
  if ( v11 )
    _InterlockedIncrement(v11 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v4 + 2));
  *((_DWORD *)v4 + 68) = v2;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(v8);
  v5 = v2 != 2;
  v6 = v11;
  v8[0] = (void *)v11;
  if ( v11 )
    _InterlockedIncrement(v11 + 70);
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_BYTE *)v6 + 277) = !v5;
  tip2::test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_data_control<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>(v8);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v11 + 2));
  tip2::test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>::~test_watcher<tip2::details::merged_data<GraphRecentItems::_tip_RegionalPolicyCheckTest,GraphRecentItems::_tip_RegionalPolicyCheckTest>>((__int64)v10);
  return v5;
}
