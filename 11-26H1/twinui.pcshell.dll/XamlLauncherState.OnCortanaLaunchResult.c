/*
 * XREFs of ?OnCortanaLaunchResult@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnCortanaLaunchResult@AEBW4InternalState@XamlLauncherState@@AEAW412@AEBJ@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@AEBJ@Z
 *     ??$StartRunningWithoutCortana@AEAJ@StartWindowTelemetry@@SAXAEAJ@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?IsSearchDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::OnCortanaLaunchResult(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        int a3)
{
  volatile signed __int32 **v5; // rdi
  volatile signed __int32 *v6; // rax
  __int128 v8; // [rsp+20h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  __int128 v10; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  char v12; // [rsp+50h] [rbp-10h]
  volatile signed __int32 *v13; // [rsp+80h] [rbp+20h] BYREF
  int v14; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v15; // [rsp+98h] [rbp+38h] BYREF

  v14 = a3;
  LODWORD(v8) = *((_DWORD *)this + 16);
  *((_QWORD *)&v8 + 1) = this;
  LODWORD(v9) = a3;
  v10 = v8;
  v11 = v9;
  v12 = 1;
  *((_BYTE *)this + 1082) = a3 < 0;
  v5 = (volatile signed __int32 **)((char *)this + 992);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 124) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                  v5,
                  (__int64 *)&v13)
             + 336) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v13);
  }
  if ( XamlLauncherState::IsSearchDisabledByPolicy(this) || *((_BYTE *)this + 1082) )
  {
    XamlLauncherState::CancelCortanaReadinessCutoff(this);
    SetExistingEvent(L"ShellSearchReadyEvent");
    StartWindowTelemetry::StartRunningWithoutCortana<long &>(&v14);
    if ( *((_DWORD *)this + 16) == 2 || *((_DWORD *)this + 16) == 19 )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
        v5,
        (__int64 *)&v13);
      v6 = v13;
      *((_BYTE *)v13 + 332) = 1;
      *((_DWORD *)v6 + 86) = a3;
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 125) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                      (volatile signed __int32 **)this + 125,
                      &v15)
        + 293) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v15);
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v13);
      XamlLauncherState::TryToCompleteStartShowWithoutCortana((volatile signed __int32 **)this);
    }
    else if ( *((_DWORD *)this + 16) == 6 )
    {
      *((_DWORD *)this + 16) = 0;
    }
  }
  v12 = 0;
  StartWindowTelemetry::OnCortanaLaunchResult<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &,long const &>(
    &v10,
    (int *)this + 16,
    (int *)&v11);
  return 0LL;
}
