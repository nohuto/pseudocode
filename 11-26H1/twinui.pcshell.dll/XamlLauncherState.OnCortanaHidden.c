/*
 * XREFs of ?OnCortanaHidden@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnCortanaHidden@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__open_dynamic@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@SA?AV12@IW4test_scope@2@PEAU_GUID@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62366987@@@details@wil@@QEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestCompletionKind@@GPEBD@Z
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::OnCortanaHidden(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v4; // rbx
  __int64 v5; // r8
  const char *v6; // rdx
  tip2::details *v7; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  XamlLauncherState *v10; // [rsp+28h] [rbp-20h]
  char v11; // [rsp+30h] [rbp-18h]
  volatile signed __int32 *v12; // [rsp+50h] [rbp+8h] BYREF

  v4 = (int *)((char *)this + 64);
  v9 = *((_DWORD *)this + 16);
  v10 = this;
  v11 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62366987>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62366987>::GetImpl'::`2'::impl) )
  {
    tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::__open_dynamic(
      &v12,
      62455951,
      v5,
      0LL);
    if ( tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::operator bool((__int64 *)&v12) )
    {
      v7 = tip2::details::reason_string((tip2::details *)"TypeToSearchTransitionReason::user_dismissed", v6);
      if ( v12 )
      {
        tip2::details::shared_data<1,1,1>::complete_without_lock((__int64)(v12 + 2), 4, 2, (__int64)v7);
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>(
      &v12,
      (const struct std::nothrow_t *)v6);
  }
  *((_QWORD *)this + 136) = 0LL;
  XamlLauncherState::PostCortanaOrSearchVisibility(this, 0, 0LL);
  switch ( *v4 )
  {
    case 8:
      goto LABEL_9;
    case 9:
      *v4 = 11;
      break;
    case 10:
LABEL_9:
      *v4 = 0;
      break;
  }
  v11 = 0;
  StartWindowTelemetry::OnCortanaHidden<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v9,
    v4);
  return 0LL;
}
