/*
 * XREFs of ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnCortanaShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ?__open_dynamic@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@SA?AV12@IW4test_scope@2@PEAU_GUID@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62366987@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAAXGPEBD@Z
 *     ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowTelemetry@@J@Z
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?PostTaskbarMessage@@YAXI_K_J@Z
 *     ?ProcessCortanaShownEventArgs@XamlLauncherState@@AEAAJPEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall XamlLauncherState::OnCortanaShown(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *a3)
{
  int *v5; // rsi
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // eax
  const char *v13; // rdx
  tip2::details *v14; // rax
  int v15; // eax
  const char *v16; // rdx
  tip2::details *v17; // rax
  const struct std::nothrow_t *v18; // rdx
  const struct std::nothrow_t *v19; // rdx
  const struct std::nothrow_t *v21; // rdx
  const struct std::nothrow_t *v22; // rdx
  int v23; // eax
  int v24; // r15d
  int v25; // eax
  int v26; // r14d
  wil::details::in1diag3 *v27; // rcx
  int v28; // eax
  wil::details::in1diag3 *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // r15d
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  unsigned int v37; // esi
  int v38; // r15d
  int v39; // eax
  int v40; // [rsp+20h] [rbp-E0h] BYREF
  int v41[2]; // [rsp+28h] [rbp-D8h] BYREF
  XamlLauncherState *v42; // [rsp+30h] [rbp-D0h]
  char v43; // [rsp+38h] [rbp-C8h]
  _BYTE v44[64]; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v46; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v47[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v5 = (int *)((char *)this + 64);
  v41[0] = *((_DWORD *)this + 16);
  v41[1] = *(_DWORD *)&hstringHeader.Reserved.Reserved2[4];
  v42 = this;
  v43 = 1;
  XamlLauncherState::CancelCortanaReadinessCutoff(this);
  switch ( *v5 )
  {
    case 1:
      goto LABEL_53;
    case 2:
      goto LABEL_43;
    case 4:
      LOBYTE(v40) = 0;
      v30 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Experience::ICortanaShownEventArgs *, int *))(*(_QWORD *)a3 + 56LL))(
              a3,
              &v40);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2516LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v30);
      }
      if ( (_BYTE)v40 )
      {
        v31 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
        if ( v31 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2519LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v31);
        }
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
      }
      goto LABEL_57;
    case 5:
      goto LABEL_31;
    case 6:
      StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread(
        (__int64)this + 648,
        (struct wil::details::IFailureCallback *)v47);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 48LL))(*((_QWORD *)this + 16));
      v23 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2419LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v23);
      }
      v25 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
      v26 = v25;
      v27 = retaddr;
      if ( v25 >= 0 )
      {
        v26 = v24;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2420LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v25);
      }
      *v5 = 7;
      PostTaskbarMessage((__int64)v27, 1uLL, *((_QWORD *)this + 136));
      XamlLauncherState::CompleteCortanaTelemetry(
        this,
        (struct StartWindowTelemetry::CortanaLauncherInvokeActivity *)v47,
        v26);
      StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity(v47);
      goto LABEL_57;
    case 7:
LABEL_31:
      v28 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      v29 = retaddr;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2443LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v28);
      }
      if ( *v5 == 5 )
      {
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
      }
      if ( *v5 == 7 )
      {
        PostTaskbarMessage((__int64)v29, 1uLL, *((_QWORD *)this + 136));
      }
      goto LABEL_57;
    case 18:
LABEL_53:
      v38 = 3;
      if ( *v5 != 1 )
      {
        v38 = 20;
      }
      *v5 = v38;
      v39 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2386LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v39);
      }
      goto LABEL_57;
  }
  if ( *v5 != 19 )
  {
    if ( *v5 == 22 )
    {
      *v5 = 14;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62366987>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62366987>::GetImpl'::`2'::impl) )
      {
        tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::__open_dynamic(
          (volatile signed __int32 **)&hstringHeader,
          62455951,
          v6,
          0LL);
        tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::watch_errors(
          (volatile signed __int32 **)&hstringHeader,
          (__int64)v44);
        v11 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2476LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v11);
        }
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
        v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            2482LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v12);
          v14 = tip2::details::reason_string(
                  (tip2::details *)"TypeToSearchTransitionReason::search_uncloak_failed",
                  v13);
          tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete_and_fail(
            (__int64 *)&hstringHeader,
            3,
            (__int64)v14);
        }
        v15 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 64LL))(
                *((_QWORD *)this + 10),
                8LL);
        v10 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            2490LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v15);
          v17 = tip2::details::reason_string((tip2::details *)"TypeToSearchTransitionReason::start_hide_failed", v16);
          tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete_and_fail(
            (__int64 *)&hstringHeader,
            4,
            (__int64)v17);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2492LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)v10);
          tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
            (__int64)v44,
            v18);
          wil::com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>(
            (volatile signed __int32 **)&hstringHeader,
            v19);
          goto LABEL_23;
        }
        tip2::tip_test<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::complete((_RTL_CRITICAL_SECTION **)&hstringHeader);
        tip2::test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>::~test_watcher<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>>(
          (__int64)v44,
          v21);
        wil::com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<tip2::_tip_tip_test_dynamic_attributes,tip2::test_data_dynamic>,wil::err_returncode_policy>(
          (volatile signed __int32 **)&hstringHeader,
          v22);
      }
      else
      {
        v7 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2499LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v7);
        }
        XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2501LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v8);
        }
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 64LL))(*((_QWORD *)this + 10), 8LL);
        v10 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2502LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v9);
LABEL_23:
          v43 = 0;
          StartWindowTelemetry::OnCortanaShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
            v41,
            v5);
          return v10;
        }
      }
    }
    goto LABEL_57;
  }
LABEL_43:
  tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::watch_errors(
    (volatile signed __int32 **)this + 124,
    (__int64)v44);
  CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
    (__int64)this + 312,
    (struct wil::details::IFailureCallback *)v47);
  v32 = *v5;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 40LL))(*((_QWORD *)this + 16));
  v33 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 184LL))(*((_QWORD *)this + 10));
  if ( v33 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2396LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v33);
  }
  v34 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 160LL))(*((_QWORD *)this + 11));
  if ( v34 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2397LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v34);
  }
  *v5 = 5;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
  v35 = XamlLauncherState::ProcessCortanaShownEventArgs(this, a3);
  if ( v35 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2400LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v35);
  }
  XamlLauncherState::PostCortanaOrSearchVisibility(this, 1u, *((_QWORD *)this + 136));
  XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct CommonStartTelemetry::LauncherInvokeActivity *)v47);
  if ( v32 != 19
    || (v46 = 0LL,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"StartMode=AppTransition",
          0x18u,
          0x17u),
        v36 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this, v46, 1),
        v37 = v36,
        v36 >= 0) )
  {
    CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v47);
    tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v44);
LABEL_57:
    v37 = 0;
    goto LABEL_58;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2405LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v36);
  CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v47);
  tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)v44);
LABEL_58:
  v43 = 0;
  StartWindowTelemetry::OnCortanaShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    v41,
    (int *)this + 16);
  return v37;
}
