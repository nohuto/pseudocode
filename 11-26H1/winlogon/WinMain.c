/*
 * XREFs of WinMain @ 0x140094394
 * Callers:
 *     __scrt_common_main_seh @ 0x140055840 (__scrt_common_main_seh.c)
 * Callees:
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140004D70 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WluiInformLogonUI @ 0x14001003C (WluiInformLogonUI.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140017118 (-GetName@CMachine@@QEAAKPEAGPEAK@Z.c)
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140022A88 (-WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x14002BB50 (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14002D430 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     StateMachineDestroy @ 0x14002D6BC (StateMachineDestroy.c)
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140030388 (-JobManagerUninitialize@@YAXXZ.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     MyRtlAdjustPrivilege @ 0x140031090 (MyRtlAdjustPrivilege.c)
 *     ?WppStart@@YAKEK@Z @ 0x1400313E0 (-WppStart@@YAKEK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140033560 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140033AC0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140033C80 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiShutdown @ 0x140035B98 (WluiShutdown.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ElapsedULONG@Timer@@QEAAKXZ @ 0x1400369A4 (-ElapsedULONG@Timer@@QEAAKXZ.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140039D54 (-WMsgClntTerminate@@YAKXZ.c)
 *     ?Stop@Timer@@QEAA_KXZ @ 0x14003AC6C (-Stop@Timer@@QEAA_KXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003B32C (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??0Timer@@QEAA@H@Z @ 0x14003B5D4 (--0Timer@@QEAA@H@Z.c)
 *     SetProfilesLocation @ 0x14003B6FC (SetProfilesLocation.c)
 *     ?RemoveTokenPrivileges@@YAJXZ @ 0x14003C1B8 (-RemoveTokenPrivileges@@YAJXZ.c)
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003CB18 (-WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToInitialize@@YAKXZ @ 0x14003D144 (-ToInitialize@@YAKXZ.c)
 *     StateMachineRun @ 0x14003DC90 (StateMachineRun.c)
 *     InitDebugHelpers @ 0x14003E564 (InitDebugHelpers.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14003EFDC (-ToUninitialize@@YAKXZ.c)
 *     EasEngineUninitialize @ 0x14003F110 (EasEngineUninitialize.c)
 *     ?AsyncLogoffSupportUninit@@YAXXZ @ 0x1400408E0 (-AsyncLogoffSupportUninit@@YAXXZ.c)
 *     ?SetProcessPriority@@YAHXZ @ 0x140040B9C (-SetProcessPriority@@YAHXZ.c)
 *     WlNotificationClientInit @ 0x140040F60 (WlNotificationClientInit.c)
 *     ?SetupDestroySplashScreen@@YAXXZ @ 0x140041298 (-SetupDestroySplashScreen@@YAXXZ.c)
 *     WppInitUm @ 0x140042B58 (WppInitUm.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     RemoveCriticalPrivileges @ 0x140043888 (RemoveCriticalPrivileges.c)
 *     McGenEventRegister_EtwEventRegister @ 0x140043A28 (McGenEventRegister_EtwEventRegister.c)
 *     ?InitializeCustomThreadPool@@YAKXZ @ 0x140043C64 (-InitializeCustomThreadPool@@YAKXZ.c)
 *     ?JobManagerInitialize@@YAKXZ @ 0x140044288 (-JobManagerInitialize@@YAKXZ.c)
 *     WppCleanupUm @ 0x140045898 (WppCleanupUm.c)
 *     ?FixAdvapiHKEYCache@@YAXXZ @ 0x140045D3C (-FixAdvapiHKEYCache@@YAXXZ.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x140046160 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?CleanupCustomThreadPool@@YAXXZ @ 0x1400463BC (-CleanupCustomThreadPool@@YAXXZ.c)
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140046708 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14004ADA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     UmsHlprInit @ 0x14004C690 (UmsHlprInit.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14005132C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     TerminateUmfdHost @ 0x140051E94 (TerminateUmfdHost.c)
 *     StartLoadingFonts @ 0x14005257C (StartLoadingFonts.c)
 *     McGenEventUnregister_EtwEventUnregister @ 0x140052DF0 (McGenEventUnregister_EtwEventUnregister.c)
 *     ?IsDebuggerPresent@details@wil@@YA_NXZ @ 0x140052F38 (-IsDebuggerPresent@details@wil@@YA_NXZ.c)
 *     ?WlStateMachineInitialize@@YAKXZ @ 0x140052F7C (-WlStateMachineInitialize@@YAKXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     IsThemesOnLogoffPresent @ 0x140056AA0 (IsThemesOnLogoffPresent.c)
 *     IsLoadLocalFontsPresent @ 0x140058150 (IsLoadLocalFontsPresent.c)
 *     IsCreateWindowStationWPresent @ 0x140058554 (IsCreateWindowStationWPresent.c)
 *     IsWinStationGetInitialApplicationPresent @ 0x14005899C (IsWinStationGetInitialApplicationPresent.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140059220 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140059D28 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x14005B17C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ @ 0x140061A10 (-GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140062CF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NXZ @ 0x140062D5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCap_ea_140062D5C.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140064820 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_lll @ 0x14006BB24 (WPP_SF_lll.c)
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z @ 0x140086344 (-CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14008778C (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?IsMiniNTMode@@YAHXZ @ 0x14008A128 (-IsMiniNTMode@@YAHXZ.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x14008FDB0 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x14008FE70 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ??1WLRtlResource@@QEAA@XZ @ 0x1400922B0 (--1WLRtlResource@@QEAA@XZ.c)
 *     EnableFontProcessMitigations @ 0x1400923F4 (EnableFontProcessMitigations.c)
 *     EnableProcessMitigations @ 0x140092484 (EnableProcessMitigations.c)
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z @ 0x1400926B4 (-GetActivityId@@YAJAEAU_GUID@@AEAH@Z.c)
 *     ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z @ 0x1400930C4 (-GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z.c)
 *     ?IsOOBETransitionUXVisible@@YA_NXZ @ 0x140093280 (-IsOOBETransitionUXVisible@@YA_NXZ.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x1400932E8 (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14009333C (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ShutdownActionToFlags @ 0x1400937DC (ShutdownActionToFlags.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140093838 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140093A08 (-WinLogonBootShell@@YAKH@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140093D74 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAA_NXZ @ 0x140093FFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140094060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ @ 0x1400940C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogo_ea_1400940C4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations@@@details@wil@@QEAA_NXZ @ 0x14009418C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProce_ea_14009418C.c)
 *     WLSetTSActivityId @ 0x140094254 (WLSetTSActivityId.c)
 *     WPP_SF_sss @ 0x1400942AC (WPP_SF_sss_ea_1400942AC.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140099110 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WlNotificationClientDestroy @ 0x14009FBB0 (WlNotificationClientDestroy.c)
 *     ?ClaimSetupLaunch@@YAHXZ @ 0x1400A6680 (-ClaimSetupLaunch@@YAHXZ.c)
 *     CreateSetupLaunchClaimEvent @ 0x1400A6740 (CreateSetupLaunchClaimEvent.c)
 *     InitializeSetupTypeData @ 0x1400A698C (InitializeSetupTypeData.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x1400A6AAC (-IsSetupAvailable@@YAHXZ.c)
 *     ?IsThisSetup@@YAHXZ @ 0x1400A6BB8 (-IsThisSetup@@YAHXZ.c)
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400A7288 (-SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
  wil::details *v4; // rcx
  int v5; // ebx
  int v6; // r13d
  HKEY v7; // rcx
  unsigned __int64 TimeoutOverride; // rax
  int v9; // ebx
  const char *v10; // r9
  int v11; // edi
  DWORD v12; // r15d
  const char *v13; // r9
  int *v14; // rdx
  int v15; // eax
  CMachine *v16; // rcx
  unsigned __int16 v17; // dx
  DWORD LastError; // eax
  ULONG v19; // eax
  int v20; // eax
  bool v21; // zf
  int v22; // eax
  int v23; // eax
  const char *v24; // r9
  const char *v25; // rcx
  const char *v26; // rax
  __int64 v27; // rcx
  int inited; // eax
  LSTATUS v29; // ebx
  BOOL v30; // r8d
  int v31; // eax
  NTSTATUS v32; // eax
  unsigned __int16 v33; // dx
  int SessionProcess; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned int v38; // r9d
  HANDLE EventW; // rbx
  int v40; // ebx
  DWORD v41; // edx
  int v42; // eax
  int v43; // eax
  NTSTATUS v44; // eax
  int v45; // eax
  int started; // eax
  CMachine *v47; // rcx
  LSTATUS v48; // ebx
  CMachine *v49; // rcx
  CMachine *v50; // rcx
  char v51; // r15
  unsigned __int16 *String; // rdi
  unsigned __int16 *v53; // rbx
  ULONG SessionId; // ebx
  unsigned int v55; // eax
  int v56; // eax
  __int64 v57; // rdx
  void *v58; // rcx
  PRTL_CRITICAL_SECTION v59; // rcx
  WCHAR *v60; // r9
  ULONG v61; // ebx
  REGHANDLE v62; // rcx
  REGHANDLE v63; // rcx
  int v64; // ebx
  __int64 v65; // rdx
  __int64 v66; // rcx
  REGHANDLE v67; // rcx
  REGHANDLE v68; // rcx
  int v69; // ebx
  const struct wil::FailureInfo *v71; // rdx
  int phkResult; // [rsp+48h] [rbp-218h]
  int PrimaryTerminal; // [rsp+58h] [rbp-208h] BYREF
  int v74; // [rsp+5Ch] [rbp-204h]
  bool v75[4]; // [rsp+60h] [rbp-200h] BYREF
  DWORD lpcbData; // [rsp+64h] [rbp-1FCh] BYREF
  BYTE v77[4]; // [rsp+68h] [rbp-1F8h] BYREF
  int v78; // [rsp+6Ch] [rbp-1F4h] BYREF
  unsigned __int8 v79[4]; // [rsp+70h] [rbp-1F0h] BYREF
  unsigned int v80; // [rsp+74h] [rbp-1ECh] BYREF
  _SHUTDOWN_ACTION v81; // [rsp+78h] [rbp-1E8h] BYREF
  unsigned int v82; // [rsp+7Ch] [rbp-1E4h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-1E0h] BYREF
  HKEY v84; // [rsp+88h] [rbp-1D8h] BYREF
  DWORD Type; // [rsp+90h] [rbp-1D0h] BYREF
  DWORD cbData; // [rsp+94h] [rbp-1CCh] BYREF
  BYTE Data[4]; // [rsp+98h] [rbp-1C8h] BYREF
  unsigned int v88; // [rsp+9Ch] [rbp-1C4h] BYREF
  unsigned int v89; // [rsp+A0h] [rbp-1C0h] BYREF
  unsigned int v90; // [rsp+A4h] [rbp-1BCh] BYREF
  int v91; // [rsp+A8h] [rbp-1B8h]
  int v92; // [rsp+ACh] [rbp-1B4h]
  int v93; // [rsp+B0h] [rbp-1B0h]
  HKEY v94; // [rsp+B8h] [rbp-1A8h] BYREF
  int ProcessInformation; // [rsp+C0h] [rbp-1A0h] BYREF
  int SystemInformation; // [rsp+C4h] [rbp-19Ch] BYREF
  int v97; // [rsp+C8h] [rbp-198h] BYREF
  _DWORD v98[2]; // [rsp+D0h] [rbp-190h] BYREF
  PRTL_RESOURCE v99; // [rsp+D8h] [rbp-188h] BYREF
  _QWORD Recipient[2]; // [rsp+E0h] [rbp-180h] BYREF
  _FILETIME v101[3]; // [rsp+F0h] [rbp-170h] BYREF
  GUID v102; // [rsp+108h] [rbp-158h] BYREF
  GUID v103; // [rsp+118h] [rbp-148h] BYREF
  PTP_TIMER v104[4]; // [rsp+128h] [rbp-138h] BYREF
  PTP_TIMER v105[4]; // [rsp+148h] [rbp-118h] BYREF
  _BYTE v106[160]; // [rsp+168h] [rbp-F8h] BYREF
  GUID pguid; // [rsp+208h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+0h]

  PrimaryTerminal = 0;
  ProcessInformation = 0;
  g_WinlogonStage = 1;
  while ( 1 )
  {
    *(_DWORD *)v77 = 1;
    wil::details::GetCurrentProcessExecutionOptionNoThrow(
      (wil::details *)hInstance,
      (const unsigned __int16 *)hPrevInstance,
      v77,
      *(unsigned int **)&nShowCmd);
    v5 = *(_DWORD *)v77;
    if ( !*(_DWORD *)v77 )
      break;
    if ( wil::details::IsDebuggerPresent(v4) )
    {
      if ( v5 == 2 )
        DebugBreak();
      break;
    }
    Sleep(0x1F4u);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::GetImpl'::`2'::impl) )
    EnableProcessMitigations();
  v80 = 1;
  v6 = 0;
  v78 = 0;
  v81 = ShutdownReboot;
  lpcbData = 0;
  pguid = (GUID)xmmword_1400C3938;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  Timer::Timer((Timer *)v101);
  v99 = &g_TSActivityIdLock;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
    RtlInitializeResource(&g_TSActivityIdLock);
  I_RpcServerDisableExceptionFilter();
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  v98[0] = 0;
  v98[1] = 0x2000;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleTracing, v98, 8u);
  InitializeCriticalSection(&stru_1400E1140);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    TimeoutOverride = CallWithHangTimeout::GetTimeoutOverride(v7);
    v9 = 2 * TimeoutOverride;
    if ( !TimeoutOverride )
      v9 = 20000;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    dword_1400E17A0 = v9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    if ( CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        137LL,
        (__int64)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v10);
    CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction = WluiIsLogonUIBeingDebugged;
  }
  v74 = 1;
  v91 = 3;
  v93 = 3;
  v11 = 1;
  v12 = -1073737819;
  v92 = -1073737819;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl);
    if ( CallWithHangTimeout::s_additionalProcessQueryFunction )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        124LL,
        (__int64)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v13);
    CallWithHangTimeout::s_additionalProcessQueryFunction = WluiGetLogonUIProcessId;
  }
  HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  _set_error_mode(1);
  SetErrorMode(0xC001u);
  qword_1400E0880 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400E0888 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_WinLogon;
  WPP_GLOBAL_Control = (CMachine *)&WPP_MAIN_CB;
  WppInitUm();
  g_WinlogonStage = 2;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
    RtlInitializeResource(&g_TSActivityIdLock);
  GetActivityId(&pguid, v14);
  v102 = pguid;
  WLSetTSActivityId((__int128 *)&v102);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400DD778);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400DD740);
  if ( wil::details::g_pfnTelemetryCallback
    && (char *)wil::details::g_pfnTelemetryCallback != (char *)WinlogonProvider::FallbackTelemetryCallback )
  {
    memset_0(v106, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v106, v71);
  }
  wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))WinlogonProvider::FallbackTelemetryCallback;
  SystemInformation = 0;
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
    WppStart(1, (SystemInformation & 0x4000000) != 0 ? 4 : 0);
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    0x16u);
  v15 = UmsHlprInit();
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_316;
    }
    v17 = 13;
    goto LABEL_32;
  }
  g_WinlogonStage = 3;
  v15 = WlNotificationClientInit();
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_316;
    }
    v17 = 14;
    goto LABEL_32;
  }
  g_WinlogonStage = 4;
  if ( !(unsigned int)SetProcessPriority() )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        LastError);
      v16 = WPP_GLOBAL_Control;
    }
    v15 = 1024;
LABEL_47:
    PrimaryTerminal = v15;
LABEL_316:
    v40 = v74;
    goto LABEL_317;
  }
  g_WinlogonStage = 5;
  v19 = JobManagerInitialize();
  PrimaryTerminal = v19;
  if ( v19 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        v19);
      v16 = WPP_GLOBAL_Control;
    }
    v15 = 1034;
    goto LABEL_47;
  }
  g_WinlogonStage = 6;
  FixAdvapiHKEYCache();
  g_WinlogonStage = 7;
  v15 = InitializeData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_316;
    }
    v17 = 17;
    goto LABEL_32;
  }
  g_WinlogonStage = 8;
  if ( *((_DWORD *)qword_1400E08B0 + 45) )
  {
    InitializeSetupTypeData();
    if ( dword_1400E1700 == 1 || (v20 = 0, dword_1400E1700 == 4) )
      v20 = 1;
    g_fExecuteSetup = v20;
    if ( !(unsigned int)IsSetupAvailable()
      || (int)CreateSetupLaunchClaimEvent(1LL) >= 0
      || (v21 = (unsigned int)IsThisSetup() == 0, v22 = 1, v21) )
    {
      v22 = 0;
    }
    g_fRunSetup = v22;
    v23 = IsMiniNTMode();
    g_fWinPEMode = v23;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v24 = "TRUE";
      v25 = "TRUE";
      if ( !v23 )
        v25 = "FALSE";
      v26 = "TRUE";
      if ( !g_fRunSetup )
        v26 = "FALSE";
      if ( !g_fExecuteSetup )
        v24 = "FALSE";
      WPP_SF_sss(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (__int64)WPP_GLOBAL_Control,
        (__int64)"FALSE",
        v24,
        (__int64)v26,
        (__int64)v25);
    }
    if ( g_fRunSetup && !(unsigned int)ClaimSetupLaunch() )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
      }
      g_fRunSetup = 0;
    }
  }
  g_WinlogonStage = 9;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::GetImpl'::`2'::impl)
    && !g_fRunSetup )
  {
    EnableFontProcessMitigations();
  }
  if ( !(unsigned int)CGlobalStore::RegQueryWinlogonDWORD(xGlobalContext, L"NoDebugThread", 0) )
  {
    inited = InitDebugHelpers(v27);
    PrimaryTerminal = inited;
    if ( inited )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          inited);
      }
      PrimaryTerminal = 0;
    }
    g_WinlogonStage = 10;
  }
  CMachine::GetName(qword_1400E08A8, 0LL, 0LL);
  SetProfilesLocation();
  SetupBasicEnvironment(0LL);
  v15 = AsyncLogoffSupportInit();
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_316;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, v15);
    goto LABEL_33;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
    g_WinlogonStage = 11;
  v15 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 1);
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_316;
    }
    v17 = 22;
LABEL_32:
    WPP_SF_d(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, v15);
LABEL_33:
    v15 = PrimaryTerminal;
    v16 = WPP_GLOBAL_Control;
    goto LABEL_316;
  }
  g_WinlogonStage = 12;
  if ( IsCreateWindowStationWPresent() )
  {
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Start);
    if ( *((_DWORD *)qword_1400E08B0 + 45) )
    {
      Type = 0;
      *(_DWORD *)Data = 0;
      cbData = 4;
      hKey = 0LL;
      RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Session Manager", 0, 0x20019u, &hKey);
      if ( hKey )
      {
        v29 = RegQueryValueExW(hKey, L"NumberOfInitialSessions", 0LL, &Type, Data, &cbData);
        RegCloseKey(hKey);
        if ( !v29 && Type == 4 && cbData == 4 && *(_DWORD *)Data == 1 )
          v11 = 0;
      }
    }
    v30 = *((_DWORD *)qword_1400E08B0 + 45) && v11;
    PrimaryTerminal = CSession::CreatePrimaryTerminal(qword_1400E08B0, (struct _LUID *)(xGlobalContext + 204LL), v30);
    WLEventWrite(&WLEvt_CreatePrimaryTerminal_Stop);
    v15 = PrimaryTerminal;
    if ( PrimaryTerminal )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          PrimaryTerminal);
        v15 = PrimaryTerminal;
        v16 = WPP_GLOBAL_Control;
      }
      if ( v15 == 2250 )
      {
        v12 = -2147479640;
        v92 = -2147479640;
      }
      goto LABEL_316;
    }
  }
  g_WinlogonStage = 13;
  if ( IsLoadLocalFontsPresent() )
  {
    WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Start, 0);
    UpdatePerUserSystemParameters(0LL);
    WLEventWrite(&WLEvt_UpdatePerUserSystemParameters_Stop, 0);
  }
  g_WinlogonStage = 14;
  if ( *((_DWORD *)qword_1400E08B0 + 45) )
  {
    v31 = WinLogonBootShell(0);
    PrimaryTerminal = v31;
    if ( v31 )
    {
      v75[0] = 0;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          v31);
      }
      MyRtlAdjustPrivilege(0x13u, 1, 0, v75);
      v32 = NtShutdownSystem((SHUTDOWN_ACTION)((PrimaryTerminal == 641) + 1));
      if ( v32 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          v32);
      }
      MyRtlAdjustPrivilege(0x13u, v75[0], 0, v75);
      v6 = 1;
      v78 = 1;
      goto LABEL_140;
    }
  }
  if ( *((_DWORD *)qword_1400E08B0 + 45) )
  {
    if ( v11 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
      }
      WLEventWrite(&WLEvt_WaitForLSM_Start);
      if ( IsWinStationGetInitialApplicationPresent() )
      {
        v103 = pguid;
        if ( !(unsigned __int8)_WinStationWaitForConnectEx(&v103) )
        {
          v15 = GetLastError();
          PrimaryTerminal = v15;
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_316;
          }
          v33 = 27;
          goto LABEL_153;
        }
      }
      WLEventWrite(&WLEvt_WaitForLSM_Stop);
    }
    g_WinlogonStage = 15;
  }
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Start);
    ThemesOnEarlyCreateSession();
    WLEventWrite(&WLEvt_ThemesOnEarlyCreateSession_Stop);
  }
  if ( IsDwmpStartWinlogonMouseThreadPresent() && CSession::IsDwmRequiredInSession(qword_1400E08B0) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
    }
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
    RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SessionProcess = DwmpCreateSessionProcess(0LL);
    v97 = SessionProcess;
    RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( SessionProcess < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        SessionProcess);
    }
    v79[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v79, &v97);
    WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Stop);
  }
  if ( g_fRunSetup )
  {
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    SetupCreateSplashScreen(*((HDESK *)qword_1400E08B0 + 15));
    RecordBlackboxInfo(L"SetupCreateSplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  if ( *((_DWORD *)qword_1400E08B0 + 37) != 1 )
  {
    BaseInitAppcompatCacheSupport();
    g_WinlogonStage = 16;
  }
  v15 = InitializeCustomThreadPool();
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_316;
    }
    v33 = 31;
    goto LABEL_153;
  }
  g_WinlogonStage = 17;
  if ( !g_fRunSetup )
    goto LABEL_221;
  EventW = CreateEventW(0LL, 1, 0, L"Global\\UMSServicesStarted");
  v15 = GetLastError();
  PrimaryTerminal = v15;
  if ( !EventW )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        v15);
      v15 = PrimaryTerminal;
      v16 = WPP_GLOBAL_Control;
    }
    v6 = 1;
    v78 = 1;
    goto LABEL_316;
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, v15);
  }
  v15 = WaitForSingleObjectEx(EventW, 0xFFFFFFFF, 1);
  PrimaryTerminal = v15;
  if ( v15 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        v15);
      v15 = PrimaryTerminal;
      v16 = WPP_GLOBAL_Control;
    }
    v78 = 1;
    goto LABEL_316;
  }
  CloseHandle(EventW);
  if ( IsCreateWindowStationWPresent() )
    CSession::SwitchDesktop((__int64)qword_1400E08B0, 2, 0LL, 0, 0);
  v15 = WinLogonSetup(&v78, (int *)&lpcbData, &v81);
  PrimaryTerminal = v15;
  if ( !v15 )
  {
    v6 = v78;
    if ( !v78 || lpcbData )
    {
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SetupDestroySplashScreen();
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( IsCreateWindowStationWPresent() )
      {
        if ( lpcbData || !IsOOBETransitionUXVisible() )
          CSession::SwitchDesktop((__int64)qword_1400E08B0, 0, 0LL, 0, 0);
      }
    }
    if ( v6 == 1 )
    {
      if ( !lpcbData )
      {
        v41 = 0;
        goto LABEL_217;
      }
    }
    else
    {
      CMachine::GetName(qword_1400E08A8, 0LL, 0LL);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::GetImpl'::`2'::impl) )
      EnableFontProcessMitigations();
LABEL_221:
    if ( !*(_DWORD *)(xGlobalContext + 200LL) && !g_fWinPEMode )
    {
      if ( *((_DWORD *)qword_1400E08B0 + 45) )
      {
        if ( !IsUserOOBELanguageChoicePending(v36, v35, v37, v38) )
        {
          v42 = RtlpVerifyAndCommitUILanguageSettings(0LL);
          if ( v42 < 0 )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x24u,
                (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
                v42);
              v16 = WPP_GLOBAL_Control;
            }
            v15 = 1036;
            PrimaryTerminal = 1036;
            v81 = ShutdownPowerOff;
            v91 = 0;
            v93 = 0;
            v6 = 1;
            v78 = 1;
            goto LABEL_316;
          }
        }
      }
    }
    g_WinlogonStage = 18;
    v43 = RemoveTokenPrivileges();
    if ( v43 < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x25u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          v43);
        v16 = WPP_GLOBAL_Control;
      }
      v15 = 1025;
      PrimaryTerminal = 1025;
      goto LABEL_316;
    }
    g_WinlogonStage = 19;
    v44 = RemoveCriticalPrivileges((HANDLE *)(xGlobalContext + 80LL));
    if ( v44 >= 0 )
      v15 = 0;
    else
      v15 = RtlNtStatusToDosError(v44);
    PrimaryTerminal = v15;
    if ( v15 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_316;
      }
      v33 = 38;
    }
    else
    {
      g_WinlogonStage = 20;
      v45 = WlAccessibilityOnBoot((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      PrimaryTerminal = v45;
      if ( v45
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          v45);
      }
      g_WinlogonStage = 21;
      WLEventWrite(&WLEvt_StartLogonUI_Start);
      PrimaryTerminal = StartLogonUI((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      WLEventWrite(&WLEvt_StartLogonUI_Stop);
      v15 = PrimaryTerminal;
      if ( !PrimaryTerminal )
      {
        g_WinlogonStage = 22;
        if ( !v6 || (v41 = lpcbData) == 0 )
        {
          v15 = WlStateMachineInitialize();
          PrimaryTerminal = v15;
          if ( v15 )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
            {
              goto LABEL_316;
            }
            v33 = 41;
          }
          else
          {
            g_WinlogonStage = 23;
            v15 = WMsgClntInitialize((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, 0);
            PrimaryTerminal = v15;
            if ( v15 )
            {
              v16 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_316;
              }
              v33 = 42;
            }
            else
            {
              g_WinlogonStage = 24;
              if ( IsLoadLocalFontsPresent() )
              {
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Bu,
                    (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
                }
                started = StartLoadingFonts();
                PrimaryTerminal = started;
                if ( started
                  && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x2Cu,
                    (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
                    started);
                }
              }
              g_WinlogonStage = 25;
              v15 = ToInitialize();
              PrimaryTerminal = v15;
              if ( v15 )
              {
                v16 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                  || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_316;
                }
                v33 = 45;
              }
              else
              {
                g_WinlogonStage = 26;
                Recipient[0] = PowerSettingLockConsoleOnWakeCallback;
                Recipient[1] = 0LL;
                v15 = PowerSettingRegisterNotification(&GUID_LOCK_CONSOLE_ON_WAKE, 2u, Recipient, &g_hPowerNotification);
                PrimaryTerminal = v15;
                if ( v15 )
                {
                  v16 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                    || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    goto LABEL_316;
                  }
                  v33 = 46;
                }
                else
                {
                  g_WinlogonStage = 27;
                  *(_DWORD *)v77 = 0;
                  v94 = 0LL;
                  v48 = RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v94);
                  if ( !v48 )
                  {
                    lpcbData = 4;
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
                      v48 = RegQueryValueExW(v94, L"AnimationAfterUserOOBE", 0LL, 0LL, v77, &lpcbData);
                    else
                      RegQueryValueExW(v94, L"AnimationAfterUserOOBE", 0LL, 0LL, v77, &lpcbData);
                    if ( !v48 )
                      RegDeleteValueW(v94, L"AnimationAfterUserOOBE");
                    RegCloseKey(v94);
                  }
                  if ( *(_DWORD *)v77 == 1 )
                  {
                    v88 = 0;
                    CMachine::RegQueryDWORD(
                      v47,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"SkipNextFirstLogonAnimation",
                      0,
                      (BYTE *)&v88);
                    v89 = 0;
                    CMachine::RegQueryDWORD(
                      v49,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      (const WCHAR *)L"EnableFirstLogonAnimation",
                      0,
                      (BYTE *)&v89);
                    v90 = 1;
                    CMachine::RegQueryDWORD(
                      v50,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                      (const WCHAR *)L"EnableFirstLogonAnimation",
                      1,
                      (BYTE *)&v90);
                    if ( v88 )
                    {
                      v84 = 0LL;
                      if ( !RegOpenKeyExW(
                              HKEY_LOCAL_MACHINE,
                              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                              0,
                              0x2001Bu,
                              &v84) )
                      {
                        RegDeleteValueW(v84, L"SkipNextFirstLogonAnimation");
                        RegCloseKey(v84);
                      }
                    }
                    else if ( v89 && v90 )
                    {
                      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
                      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
                      {
                        CallWithHangTimeout::CallWithHangTimeout(v105, 0);
                        PrimaryTerminal = WluiInformLogonUI(5, 0, 0);
                        CallWithHangTimeout::~CallWithHangTimeout(v105);
                      }
                      else
                      {
                        PrimaryTerminal = WluiInformLogonUI(5, 0, 0);
                      }
                      RecordBlackboxInfo(L"WluiInformLogonUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                      {
                        HIWORD(phkResult) = 0;
                        WPP_SF_lll(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          0x2Fu,
                          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
                          5);
                      }
                      g_fLaunchedFirstLogonAnimation = 1;
                    }
                  }
                  WLEventWrite(&WLEvt_RunStateMachine_Start);
                  Timer::Stop(v101);
                  Timer::ElapsedULONG((Timer *)v101);
                  WinSqmSetDWORD(0LL, 6405LL);
                  PrimaryTerminal = StateMachineRun(qword_1400E1430, (__int64)&xGlobalContext, (int *)&v80);
                  WLEventWrite(&WLEvt_RunStateMachine_Stop);
                  v15 = PrimaryTerminal;
                  if ( !PrimaryTerminal )
                  {
                    g_WinlogonStage = 28;
                    goto LABEL_315;
                  }
                  v16 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
                    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                    || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
                  {
                    goto LABEL_316;
                  }
                  v33 = 48;
                }
              }
            }
          }
          goto LABEL_153;
        }
LABEL_217:
        v15 = ShutdownWindowsWorker(v81, v41, &v80);
        PrimaryTerminal = v15;
        goto LABEL_315;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_316;
      }
      v33 = 40;
    }
LABEL_153:
    WPP_SF_d(*((_QWORD *)v16 + 2), v33, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, v15);
LABEL_140:
    v15 = PrimaryTerminal;
LABEL_315:
    v16 = WPP_GLOBAL_Control;
    goto LABEL_316;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids, v15);
    v15 = PrimaryTerminal;
    v16 = WPP_GLOBAL_Control;
  }
  v78 = 1;
  v40 = 0;
  v74 = 0;
LABEL_317:
  if ( v15 && xGlobalContext )
  {
    CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v12, 4u, &PrimaryTerminal, 0);
    v15 = PrimaryTerminal;
    v16 = WPP_GLOBAL_Control;
  }
  v51 = 0;
  if ( v15 && g_WinlogonStage >= 0xE )
  {
    if ( CSession::IsBoundToConsole(qword_1400E08B0) && v40 )
    {
      if ( g_WinlogonStage < 0x16 )
      {
        String = AllocAndLoadString(0x7E3u, 0LL);
        v84 = (HKEY)String;
        v53 = AllocAndLoadString(0x7E2u, 0LL);
        hKey = (HKEY)v53;
        if ( v53 )
        {
          LOWORD(phkResult) = 0;
          MessageBoxTimeoutW(0LL, v53, String, 16LL, phkResult, 300000);
        }
        if ( String )
          UHHeapFree((void **)&v84);
        if ( v53 )
          UHHeapFree((void **)&hKey);
      }
      else
      {
        v82 = 0;
        WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 0x10u, &v82, 0LL);
      }
    }
    v16 = WPP_GLOBAL_Control;
  }
  if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 1) != 0 && *((_BYTE *)v16 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v16 + 2), 0x31u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
  RecordLastLogoffEndTime();
  if ( v80 - 2 <= 2 )
  {
    SessionId = NtCurrentPeb()->SessionId;
    if ( RtlGetActiveConsoleId() == SessionId )
    {
      if ( qword_1400E08B0 )
      {
        UnlockWindowStation(*((_QWORD *)qword_1400E08B0 + 12));
        LockWindowStation(*((_QWORD *)qword_1400E08B0 + 12));
      }
    }
  }
  if ( g_hPowerNotification )
    PowerSettingUnregisterNotification(g_hPowerNotification);
  v55 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v55 = g_WinlogonStage;
  }
  if ( v55 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v55 = g_WinlogonStage;
  }
  if ( v55 >= 0x11 )
    CleanupCustomThreadPool();
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x15 )
  {
    v56 = WlAccessibilityOnShutdown((RTL_SRWLOCK **)&xGlobalContext);
    PrimaryTerminal = v56;
    if ( v56 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x32u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          v56);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400E1430 )
    StateMachineDestroy((LPVOID *)&qword_1400E1430);
  v57 = -1LL;
  v58 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v58 )
    UnregisterWaitEx(v58, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  v59 = g_pTSJobCallbackLock;
  if ( g_pTSJobCallbackLock )
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  if ( g_WinlogonStage >= 8 )
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( g_WinlogonStage >= 0x1A )
    ToUninitialize();
  if ( v6 == 1 )
  {
    lpcbData = 0;
    ShutdownActionToFlags(v81, 0LL, (int *)&lpcbData, 0LL);
    PrimaryTerminal = InternalInitiateShutdown(0, lpcbData, v91 | 0x80020000, v60, 1);
  }
  if ( g_WinlogonStage >= 6 )
    JobManagerUninitialize();
  if ( g_WinlogonStage >= 4 )
    WlNotificationClientDestroy(v59, v57);
  if ( v80 - 2 <= 2 )
  {
    v61 = NtCurrentPeb()->SessionId;
    if ( RtlGetActiveConsoleId() == v61 )
    {
      if ( g_WinlogonStage >= 2 )
      {
        WppCleanupUm();
        v62 = RegHandle;
        dword_1400DD778 = 0;
        RegHandle = 0LL;
        EtwEventUnregister(v62);
        v63 = qword_1400DD760;
        dword_1400DD740 = 0;
        qword_1400DD760 = 0LL;
        EtwEventUnregister(v63);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
          v51 = 1;
      }
      Sleep(0x1388u);
      if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
        Sleep(0xFFFFFFFF);
    }
  }
  if ( g_WinlogonStage >= 0x16 )
  {
    RecordBlackboxInfo(L"WluiShutdown", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v104, 0);
      WluiShutdown();
      CallWithHangTimeout::~CallWithHangTimeout(v104);
    }
    else
    {
      WluiShutdown();
    }
    RecordBlackboxInfo(L"WluiShutdown", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  SetupDestroySplashScreen();
  RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  if ( IsDwmpStartWinlogonMouseThreadPresent() )
  {
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
    RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    v64 = DwmpTerminateSessionProcess(0LL);
    *(_DWORD *)v77 = v64;
    RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( v64 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        v64);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>((int *)v77);
    WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
  }
  if ( IsThemesOnLogoffPresent() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
    }
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Start);
    ThemesOnTerminateSession(v66, v65);
    WLEventWrite(&WLEvt_ThemesOnTerminateSession_Stop);
  }
  TerminateUmfdHost(0);
  DeleteCriticalSection(&stru_1400E1140);
  if ( g_TraceRegHandle )
  {
    EtwEventUnregister(g_TraceRegHandle);
    g_TraceRegHandle = 0LL;
  }
  McGenEventUnregister_EtwEventUnregister();
  if ( g_WinlogonStage >= 2
    && (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
     || !v51) )
  {
    WppCleanupUm();
    v67 = RegHandle;
    dword_1400DD778 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v67);
    v68 = qword_1400DD760;
    dword_1400DD740 = 0;
    qword_1400DD760 = 0LL;
    EtwEventUnregister(v68);
  }
  v69 = PrimaryTerminal;
  WLRtlResource::~WLRtlResource(&v99);
  return v69;
}
