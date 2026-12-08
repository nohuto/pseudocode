/*
 * XREFs of ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 * Callers:
 *     ?OnShellSessionLogonComplete@XamlLauncher@@UEAAJXZ
 *     ?s_LauncherDesktopSwitchEventProc@XamlLauncher@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ??$AutomaticInvokeSkippedDueToLaunchingParentalControls@AEAK@StartWindowTelemetry@@SAXAEAK@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_StartMenuAutomaticInvokeDuringLogonTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60485221@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61317186@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentalControlsNotice@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AutomaticInvokeSkipped_DesktopSwitchTimedOut@StartWindowTelemetry@@SAXXZ
 *     ?AutomaticInvokeSkippedDueToLaunchingGetStartedFirstLogonAfterOobe@StartWindowTelemetry@@SAXXZ
 *     ?AutomaticStartInvokeRequested@StartWindowTelemetry@@SAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall XamlLauncher::ConsiderShowStartAutomatically(volatile signed __int32 **this)
{
  unsigned int v2; // r9d
  _BYTE *v3; // rbx
  int v4; // eax
  unsigned int v5; // r9d
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  void *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  wil::details *v12; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v13; // [rsp+68h] [rbp+38h] BYREF

  v3 = (char *)this + 356;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentalControlsNotice>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ParentalControlsNotice>::GetImpl'::`2'::impl) )
  {
    if ( *v3 )
    {
      LODWORD(v12) = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                  L"StartSuppressionCheckedForParentalControls",
                  v2,
                  (int *)&v12) < 0
        || !(_DWORD)v12 )
      {
        LODWORD(v12) = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Intent\\ParentalControlsNotice",
               L"ParentalControlsAction",
               (unsigned int *)&v12) >= 0 )
        {
          v4 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"StartSuppressionCheckedForParentalControls",
                 1);
          if ( v4 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1798LL,
              (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
              (const char *)(unsigned int)v4);
          }
          if ( (_DWORD)v12 )
          {
            *v3 = 0;
            StartWindowTelemetry::AutomaticInvokeSkippedDueToLaunchingParentalControls<unsigned long &>((int *)&v12);
          }
        }
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60485221>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60485221>::GetImpl'::`2'::impl) )
  {
    if ( !*v3 )
    {
      return;
    }
    LODWORD(v12) = 0;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"StartSuppressionCheckedForAssistedSetup",
                v5,
                (int *)&v12) < 0
      || !(_DWORD)v12 )
    {
      LODWORD(v12) = 0;
      if ( SHRegGetDWORD(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\CloudContent",
             L"DisableGetStarted",
             (unsigned int *)&v12) < 0
        || !(_DWORD)v12 )
      {
        LODWORD(v13) = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost\\Intent\\AssistedSetup",
               L"AssistedSetupUserOptIn",
               (unsigned int *)&v13) >= 0 )
        {
          if ( (_DWORD)v13 )
          {
            v6 = SHRegSetBOOL(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                   L"StartSuppressionCheckedForAssistedSetup",
                   1);
            v7 = retaddr;
            if ( v6 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1830LL,
                (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
                (const char *)(unsigned int)v6);
            }
            *v3 = 0;
            StartWindowTelemetry::AutomaticInvokeSkippedDueToLaunchingGetStartedFirstLogonAfterOobe((__int64)v7);
          }
        }
      }
    }
  }
  if ( *v3 && *((_BYTE *)this + 357) && *((_BYTE *)this + 358) )
  {
    v12 = 0LL;
    v8 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
           &v12,
           1,
           L"ShellDesktopSwitchEvent");
    if ( v8 >= 0 )
    {
      if ( !_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z(
              (HANDLE *)&v12,
              0) )
      {
        StartWindowTelemetry::AutomaticInvokeSkipped_DesktopSwitchTimedOut(v9);
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::operator->(
                      this + 16,
                      &v13)
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>::~test_data_control<tip2::details::merged_data<_tip_StartMenuAutomaticInvokeDuringLogonTest,_tip_StartMenuAutomaticInvokeDuringLogonTest>>(&v13);
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)this + 16);
LABEL_29:
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v12,
          v10);
        return;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1842LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v8);
    }
    StartWindowTelemetry::AutomaticStartInvokeRequested(v9);
    (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)this[47] + 184LL))(
      this[47],
      this + 17);
    XamlLauncher::ShowStartView((__int64)(this + 3), 0xFu, 0);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61317186>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61317186>::GetImpl'::`2'::impl) )
    {
      *v3 = 0;
    }
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"StartShownOnUpgrade",
      1);
    goto LABEL_29;
  }
}
