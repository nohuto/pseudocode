/*
 * XREFs of ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callees:
 *     ??$HideStartAndCortana@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1LauncherInvokeActivity@CommonStartTelemetry@@QEAA@XZ
 *     ??4LauncherInvokeActivity@CommonStartTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort@@@details@wil@@QEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 *     ?data@?$tip_test@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuInvokeTest@@U1@@details@tip2@@@2@XZ
 *     ?IsFindInStartVisible@XamlLauncherState@@UEAA_NXZ
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@CommonStartTelemetry@@QEAAXXZ
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?TransferToCurrentThread@LauncherInvokeActivity@CommonStartTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
int __fastcall XamlLauncherState::HideStartAndCortana(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  int *v4; // r14
  int v5; // ecx
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  struct wil::details::IFailureCallback *v13; // rax
  char IsEnabled; // al
  volatile signed __int32 **v15; // rcx
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v18; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v19[2]; // [rsp+28h] [rbp-D8h] BYREF
  int *v20; // [rsp+30h] [rbp-D0h]
  char v21; // [rsp+38h] [rbp-C8h]
  RTL_SRWLOCK v22; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v24[42]; // [rsp+1A0h] [rbp+A0h] BYREF

  v2 = a2;
  v4 = (int *)(a1 - 24);
  *(_DWORD *)(a1 - 24 + 304) = a2;
  v5 = *(_DWORD *)(a1 + 40);
  v19[0] = v5;
  v19[1] = HIDWORD(v22.Ptr);
  v20 = v4;
  v21 = 1;
  if ( v5 > 11 )
  {
    if ( v5 > 17 )
    {
      v10 = v5 - 18;
      if ( !v10 )
      {
        goto LABEL_5;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        goto LABEL_5;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        goto LABEL_20;
      }
      if ( v12 != 2 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      if ( v5 == 17 )
      {
        goto LABEL_5;
      }
      v7 = v5 - 12;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 2 )
            {
              goto LABEL_5;
            }
            *(_DWORD *)(a1 + 40) = 17;
LABEL_19:
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), a2);
            goto LABEL_40;
          }
        }
      }
    }
LABEL_18:
    *(_DWORD *)(a1 + 40) = 9;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
    a2 = v2;
    goto LABEL_19;
  }
  if ( v5 <= 5 )
  {
    if ( v5 != 5 )
    {
      if ( v5 != 3 )
      {
        goto LABEL_5;
      }
LABEL_20:
      wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
      v23[0] = (volatile signed __int32 *)&CommonStartTelemetry::LauncherInvokeActivity::`vftable';
      if ( **(_DWORD **)(a1 + 560) == 1 && v2 == 7 )
      {
        v13 = CommonStartTelemetry::LauncherInvokeActivity::TransferToCurrentThread(
                a1 + 288,
                (struct wil::details::IFailureCallback *)v24);
        CommonStartTelemetry::LauncherInvokeActivity::operator=((__int64)v23, (__int64)v13);
        CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v24);
        CommonStartTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((CommonStartTelemetry::LauncherInvokeActivity *)v23);
      }
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 968))
        && v2 == 7 )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IgnoreFastForegroundLostInvokeAbort>::GetImpl'::`2'::impl);
        v15 = (volatile signed __int32 **)(a1 + 968);
        if ( IsEnabled )
        {
          tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
            v15,
            (__int64 *)&v18);
          v16 = v18;
          *((_BYTE *)v18 + 274) = 1;
          *((_QWORD *)v16 + 35) = (*std::chrono::steady_clock::now(&v22) - *(_QWORD *)(a1 + 960)) / 1000000;
          *((_QWORD *)v16 + 36) = GetForegroundWindow();
        }
        else
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::data(
                        v15,
                        (__int64 *)&v18)
                   + 274) = 1;
        }
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuInvokeTest,_tip_StartMenuInvokeTest>>(&v18);
      }
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 976))
        && v2 == 7 )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                      (volatile signed __int32 **)(a1 + 976),
                      &v18)
        + 290) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v18);
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 976));
      }
      *(_DWORD *)(a1 + 40) = 0;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), v2);
      if ( *v23[34] == 1 && v2 == 7 )
      {
        XamlLauncherState::CompleteStartShowTelemetry(
          (XamlLauncherState *)v4,
          0,
          (struct CommonStartTelemetry::LauncherInvokeActivity *)v23);
      }
      CommonStartTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity(v23);
      goto LABEL_40;
    }
    goto LABEL_18;
  }
LABEL_5:
  *(_BYTE *)(a1 + 1060) = (_DWORD)a2 == 7;
  if ( (_DWORD)a2 == 7 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
    v6 = 7LL;
LABEL_39:
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), v6);
    *(_DWORD *)(a1 + 40) = 0;
    goto LABEL_40;
  }
  if ( (_DWORD)a2 == 6 && XamlLauncherState::IsFindInStartVisible((XamlLauncherState *)a1) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 96LL))(*(_QWORD *)(a1 + 64));
    v6 = 6LL;
    goto LABEL_39;
  }
LABEL_40:
  v21 = 0;
  return StartWindowTelemetry::HideStartAndCortana<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
           v19,
           v4 + 16);
}
