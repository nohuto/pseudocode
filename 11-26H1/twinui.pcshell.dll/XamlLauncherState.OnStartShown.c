/*
 * XREFs of ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnStartShown@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BeginCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?Destroy@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?IsSearchDisabledByPolicy@XamlLauncherState@@AEBA_NXZ
 *     ?reset@?$shared_object@V?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?ShowSearchWithStart@XamlLauncherState@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_f2aaff89423395ef869fab9f2a1bbdde_::_lambda_f2aaff89423395ef869fab9f2a1bbdde_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall XamlLauncherState::OnStartShown(
        volatile signed __int32 **this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  volatile signed __int32 **v4; // rsi
  volatile signed __int32 **v5; // rbx
  volatile signed __int32 *v6; // rax
  __m128i v7; // xmm6
  int v8; // ecx
  bool v9; // zf
  int v10; // edx
  int v11; // edx
  bool v12; // bl
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  volatile signed __int32 *v22[3]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h]
  void **v24; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v25[48]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v26; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-80h] BYREF
  HSTRING v28; // [rsp+A0h] [rbp-68h]
  void **v29; // [rsp+A8h] [rbp-60h] BYREF
  char v30[272]; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v31; // [rsp+1C0h] [rbp+B8h] BYREF
  char v32[48]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v4 = this + 124;
  v5 = tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::ensure_data(this + 124);
  v24 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v25,
    (struct wil::details::IFailureCallback *)&v24,
    0LL,
    1);
  v6 = *v5;
  v26 = v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 94);
  }
  LODWORD(v22[0]) = *((_DWORD *)this + 16);
  v7 = *(__m128i *)lambda_f2aaff89423395ef869fab9f2a1bbdde_::_lambda_f2aaff89423395ef869fab9f2a1bbdde_(
                     (__int64)&hstringHeader,
                     v22,
                     (__int64)this);
  *(__m128i *)&v22[1] = v7;
  LOBYTE(v23) = 1;
  v8 = *((_DWORD *)this + 16);
  if ( v8 <= 11 )
  {
    if ( v8 > 4 || !v8 )
    {
      goto LABEL_17;
    }
    v10 = v8 - 1;
    v9 = v8 == 1;
    goto LABEL_7;
  }
  if ( v8 > 17 )
  {
    v9 = v8 == 18;
    v10 = v8 - 18;
LABEL_7:
    if ( v9 )
    {
      v20 = 2;
      if ( v8 != 1 )
      {
        v20 = 19;
      }
      *((_DWORD *)this + 16) = v20;
      if ( !*((_BYTE *)this + 1080) || XamlLauncherState::IsSearchDisabledByPolicy((XamlLauncherState *)this) )
      {
        if ( XamlLauncherState::IsSearchDisabledByPolicy((XamlLauncherState *)this)
          || *((_BYTE *)this + 1082)
          || *((_BYTE *)this + 1083) )
        {
          XamlLauncherState::TryToCompleteStartShowWithoutCortana(this);
        }
        else
        {
          XamlLauncherState::BeginCortanaReadinessCutoff((__int64 *)this);
        }
      }
      else
      {
        *((_BYTE *)this + 1080) = 0;
        XamlLauncherState::BeginCortanaReadinessCutoff((__int64 *)this);
        v21 = XamlLauncherState::ShowSearchWithStart((__int64)this, *((_DWORD *)this + 75));
        if ( v21 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1889LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v21);
        }
      }
      goto LABEL_41;
    }
    v11 = v10 - 1;
    if ( v11 && (unsigned int)(v11 - 1) <= 1 )
    {
      v12 = (unsigned int)(v8 - 20) <= 1;
      wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)&v29,
        (__int64)(this + 39),
        *this[73] == 1);
      v29 = &CommonStartTelemetry::LauncherInvokeActivity::`vftable';
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[16] + 40LL))(this[16]);
      v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[10] + 184LL))(this[10]);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1936LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v13);
      }
      v14 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[11] + 160LL))(this[11]);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1937LL,
          (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
          (const char *)(unsigned int)v14);
      }
      *((_DWORD *)this + 16) = 5;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[16] + 24LL))(this[16]);
      XamlLauncherState::CompleteStartShowTelemetry(
        (XamlLauncherState *)this,
        0,
        (struct CommonStartTelemetry::LauncherInvokeActivity *)&v29);
      if ( v12 )
      {
        v28 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"StartMode=AppTransition",
          0x18u,
          0x17u);
        v15 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this, v28, 1);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1952LL,
            (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
            (const char *)(unsigned int)v15);
          CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((volatile signed __int32 **)&v29);
          LOBYTE(v23) = 0;
          StartWindowTelemetry::OnStartShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
            (int *)&v22[1],
            (int *)(_mm_srli_si128(v7, 8).m128i_u64[0] + 64));
          tip2::test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_watcher<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>((__int64)&v24);
          return v16;
        }
      }
      goto LABEL_27;
    }
LABEL_17:
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v4) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                    v4,
                    (__int64 *)v22)
               + 334) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(v22);
      v18 = *((_DWORD *)this + 16);
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                     v4,
                     (__int64 *)v22)
                + 360) = v18;
      tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(v22);
    }
    if ( *this[73] == 1 )
    {
      CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
        (__int64)(this + 39),
        (struct wil::details::IFailureCallback *)&v29);
      XamlLauncherState::CompleteStartShowTelemetry(
        (XamlLauncherState *)this,
        -2147019873,
        (struct CommonStartTelemetry::LauncherInvokeActivity *)&v29);
      CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((volatile signed __int32 **)&v29);
    }
    *((_BYTE *)this + 1084) = 1;
    XamlLauncherState::CancelCortanaReadinessCutoff((XamlLauncherState *)this);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[11] + 96LL))(this[11]);
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)this[10] + 64LL))(this[10], 7LL);
    *((_DWORD *)this + 16) = 0;
    goto LABEL_41;
  }
  if ( v8 != 15 )
  {
    goto LABEL_17;
  }
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v29,
    (__int64)(this + 39),
    *this[73] == 1);
  v29 = &CommonStartTelemetry::LauncherInvokeActivity::`vftable';
  *((_DWORD *)this + 16) = 16;
  v19 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[10] + 184LL))(this[10]);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1906LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v19);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)this[16] + 24LL))(this[16]);
  XamlLauncherState::CompleteStartShowTelemetry(
    (XamlLauncherState *)this,
    0,
    (struct CommonStartTelemetry::LauncherInvokeActivity *)&v29);
LABEL_27:
  v29 = &CommonStartTelemetry::LauncherInvokeActivity::`vftable';
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v29);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v32);
  wil::details::shared_object<wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v31);
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<LauncherTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
LABEL_41:
  LOBYTE(v23) = 0;
  StartWindowTelemetry::OnStartShown<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    (int *)&v22[1],
    (int *)(_mm_srli_si128(v7, 8).m128i_u64[0] + 64));
  wil::com_ptr_t<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>,wil::err_returncode_policy>(&v26);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v25);
  return 0LL;
}
