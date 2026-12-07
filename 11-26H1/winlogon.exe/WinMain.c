/*
 * XREFs of WinMain
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??0Timer@@QEAA@H@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ??1WLRtlResource@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninitTSActivityID@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?AsyncLogoffSupportInit@@YAKXZ
 *     ?AsyncLogoffSupportUninit@@YAXXZ
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?ClaimSetupLaunch@@YAHXZ
 *     ?CleanupCustomThreadPool@@YAXXZ
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?CreatePrimaryTerminal@CSession@@QEAAKPEAU_LUID@@H@Z
 *     ?ElapsedULONG@Timer@@QEAAKXZ
 *     ?FixAdvapiHKEYCache@@YAXXZ
 *     ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z
 *     ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z
 *     ?GetName@CMachine@@QEAAKPEAGPEAK@Z
 *     ?GetTimeoutOverride@CallWithHangTimeout@@CA_KXZ
 *     ?InitializeCustomThreadPool@@YAKXZ
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsDebuggerPresent@details@wil@@YA_NXZ
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 *     ?IsMiniNTMode@@YAHXZ
 *     ?IsOOBETransitionUXVisible@@YA_NXZ
 *     ?IsSetupAvailable@@YAHXZ
 *     ?IsThisSetup@@YAHXZ
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ
 *     ?JobManagerInitialize@@YAKXZ
 *     ?JobManagerUninitialize@@YAXXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordLastLogoffEndTime@@YAXXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z
 *     ?RemoveTokenPrivileges@@YAJXZ
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     ?SetProcessPriority@@YAHXZ
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z
 *     ?SetupDestroySplashScreen@@YAXXZ
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?Stop@Timer@@QEAA_KXZ
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?ToInitialize@@YAKXZ
 *     ?ToUninitialize@@YAKXZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?WinLogonBootShell@@YAKH@Z
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 *     ?WlAccessibilityOnBoot@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?WlStateMachineInitialize@@YAKXZ
 *     ?WMsgClntInitialize@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WMsgClntTerminate@@YAKXZ
 *     ?WppStart@@YAKEK@Z
 *     __security_check_cookie
 *     CreateSetupLaunchClaimEvent
 *     EasEngineUninitialize
 *     EnableFontProcessMitigations
 *     EnableProcessMitigations
 *     InitDebugHelpers
 *     InitializeSetupTypeData
 *     IsCreateWindowStationWPresent
 *     IsDwmpStartWinlogonMouseThreadPresent
 *     IsLoadLocalFontsPresent
 *     IsThemesOnLogoffPresent
 *     IsWinStationGetInitialApplicationPresent
 *     McGenEventRegister_EtwEventRegister
 *     McGenEventUnregister_EtwEventUnregister
 *     memset_0
 *     MyRtlAdjustPrivilege
 *     RemoveCriticalPrivileges
 *     SetProfilesLocation
 *     ShutdownActionToFlags
 *     StartLoadingFonts
 *     StateMachineDestroy
 *     StateMachineRun
 *     TerminateUmfdHost
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     UHHeapFree
 *     UmsHlprInit
 *     WlNotificationClientDestroy
 *     WlNotificationClientInit
 *     WLSetTSActivityId
 *     WluiInformLogonUI
 *     WluiShutdown
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_lll
 *     WPP_SF_sss
 *     WppCleanupUm
 *     WppInitUm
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
  unsigned int v51; // eax
  char v52; // r15
  unsigned __int16 *String; // rdi
  unsigned __int16 *v54; // rbx
  ULONG SessionId; // ebx
  unsigned int v56; // eax
  int v57; // eax
  void *v58; // rcx
  unsigned __int16 *v59; // r9
  ULONG v60; // ebx
  REGHANDLE v61; // rcx
  REGHANDLE v62; // rcx
  int v63; // ebx
  REGHANDLE v64; // rcx
  REGHANDLE v65; // rcx
  int v66; // ebx
  const struct wil::FailureInfo *v68; // rdx
  PHKEY phkResult; // [rsp+48h] [rbp-218h]
  LPDWORD lpcbData; // [rsp+50h] [rbp-210h]
  int PrimaryTerminal; // [rsp+58h] [rbp-208h] BYREF
  int v72; // [rsp+5Ch] [rbp-204h]
  bool v73[4]; // [rsp+60h] [rbp-200h] BYREF
  DWORD v74; // [rsp+64h] [rbp-1FCh] BYREF
  BYTE v75[4]; // [rsp+68h] [rbp-1F8h] BYREF
  int v76; // [rsp+6Ch] [rbp-1F4h] BYREF
  unsigned __int8 v77[4]; // [rsp+70h] [rbp-1F0h] BYREF
  unsigned int v78; // [rsp+74h] [rbp-1ECh] BYREF
  _SHUTDOWN_ACTION v79; // [rsp+78h] [rbp-1E8h] BYREF
  unsigned int v80; // [rsp+7Ch] [rbp-1E4h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-1E0h] BYREF
  HKEY v82; // [rsp+88h] [rbp-1D8h] BYREF
  DWORD Type; // [rsp+90h] [rbp-1D0h] BYREF
  DWORD cbData; // [rsp+94h] [rbp-1CCh] BYREF
  BYTE Data[4]; // [rsp+98h] [rbp-1C8h] BYREF
  unsigned int v86; // [rsp+9Ch] [rbp-1C4h] BYREF
  unsigned int v87; // [rsp+A0h] [rbp-1C0h] BYREF
  unsigned int v88; // [rsp+A4h] [rbp-1BCh] BYREF
  int v89; // [rsp+A8h] [rbp-1B8h]
  int v90; // [rsp+ACh] [rbp-1B4h]
  int v91; // [rsp+B0h] [rbp-1B0h]
  HKEY v92; // [rsp+B8h] [rbp-1A8h] BYREF
  int ProcessInformation; // [rsp+C0h] [rbp-1A0h] BYREF
  int SystemInformation; // [rsp+C4h] [rbp-19Ch] BYREF
  int v95; // [rsp+C8h] [rbp-198h] BYREF
  _DWORD v96[2]; // [rsp+D0h] [rbp-190h] BYREF
  PRTL_RESOURCE v97; // [rsp+D8h] [rbp-188h] BYREF
  _QWORD Recipient[2]; // [rsp+E0h] [rbp-180h] BYREF
  _FILETIME v99[3]; // [rsp+F0h] [rbp-170h] BYREF
  GUID v100; // [rsp+108h] [rbp-158h] BYREF
  GUID v101; // [rsp+118h] [rbp-148h] BYREF
  _TP_TIMER *v102[4]; // [rsp+128h] [rbp-138h] BYREF
  _TP_TIMER *v103[4]; // [rsp+148h] [rbp-118h] BYREF
  _BYTE v104[160]; // [rsp+168h] [rbp-F8h] BYREF
  GUID pguid; // [rsp+208h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+0h]

  PrimaryTerminal = 0;
  ProcessInformation = 0;
  g_WinlogonStage = 1;
  while ( 1 )
  {
    *(_DWORD *)v75 = 1;
    wil::details::GetCurrentProcessExecutionOptionNoThrow(
      (wil::details *)hInstance,
      (const unsigned __int16 *)hPrevInstance,
      v75,
      *(unsigned int **)&nShowCmd);
    v5 = *(_DWORD *)v75;
    if ( !*(_DWORD *)v75 )
    {
      break;
    }
    if ( wil::details::IsDebuggerPresent(v4) )
    {
      if ( v5 == 2 )
      {
        DebugBreak();
      }
      break;
    }
    Sleep(0x1F4u);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonLowRiskProcessMitigations>::GetImpl'::`2'::impl) )
  {
    EnableProcessMitigations();
  }
  v78 = 1;
  v6 = 0;
  v76 = 0;
  v79 = ShutdownReboot;
  v74 = 0;
  pguid = (GUID)xmmword_1400C3938;
  memset_0(&xGlobalContext, 0, 0x458uLL);
  Timer::Timer((Timer *)v99);
  v97 = &g_TSActivityIdLock;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninitTSActivityID>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninitTSActivityID>::GetImpl'::`2'::impl) )
  {
    RtlInitializeResource(&g_TSActivityIdLock);
  }
  I_RpcServerDisableExceptionFilter();
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  v96[0] = 0;
  v96[1] = 0x2000;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleTracing, v96, 8u);
  InitializeCriticalSection(&stru_1400E1140);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    TimeoutOverride = CallWithHangTimeout::GetTimeoutOverride(v7);
    v9 = 2 * TimeoutOverride;
    if ( !TimeoutOverride )
    {
      v9 = 20000;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetImpl'::`2'::impl);
    dword_1400E17A0 = v9;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
  {
    if ( CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        137LL,
        (__int64)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v10);
    }
    CallWithHangTimeout::s_isRemoteProcessBeingDebuggedFunction = (__int64 (*)(void))WluiIsLogonUIBeingDebugged;
  }
  v72 = 1;
  v89 = 3;
  v91 = 3;
  v11 = 1;
  v12 = -1073737819;
  v90 = -1073737819;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LogonUIAlwaysHangCaptured>::GetImpl'::`2'::impl);
    if ( CallWithHangTimeout::s_additionalProcessQueryFunction )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        124LL,
        (__int64)"OneCoreUap\\Internal\\DS\\inc\\winlogon/CallWithHangTimeout.h",
        v13);
    }
    CallWithHangTimeout::s_additionalProcessQueryFunction = (unsigned int (*)(void))WluiGetLogonUIProcessId;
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
  {
    RtlInitializeResource(&g_TSActivityIdLock);
  }
  GetActivityId(&pguid, v14);
  v100 = pguid;
  WLSetTSActivityId((__int128 *)&v100);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400DD778);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((ULONGLONG *)&dword_1400DD740);
  if ( wil::details::g_pfnTelemetryCallback
    && (char *)wil::details::g_pfnTelemetryCallback != (char *)WinlogonProvider::FallbackTelemetryCallback )
  {
    memset_0(v104, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v104, v68);
  }
  wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))WinlogonProvider::FallbackTelemetryCallback;
  SystemInformation = 0;
  if ( NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0 )
  {
    WppStart(1, (SystemInformation & 0x4000000) != 0 ? 4 : 0);
  }
  EtwEventRegister(&MS_Winlogon_Provider, 0LL, 0LL, &g_TraceRegHandle);
  McGenEventRegister_EtwEventRegister();
  EtwEventSetInformation(
    g_TraceRegHandle,
    EventProviderSetTraits,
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
    v40 = v72;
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
    {
      v20 = 1;
    }
    g_fExecuteSetup = v20;
    if ( !(unsigned int)IsSetupAvailable()
      || (int)CreateSetupLaunchClaimEvent(1) >= 0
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
      {
        v25 = "FALSE";
      }
      v26 = "TRUE";
      if ( !g_fRunSetup )
      {
        v26 = "FALSE";
      }
      if ( !g_fExecuteSetup )
      {
        v24 = "FALSE";
      }
      WPP_SF_sss(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)WPP_GLOBAL_Control, (__int64)"FALSE", v24, v26, v25);
    }
    if ( g_fRunSetup && !ClaimSetupLaunch() )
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
  {
    g_WinlogonStage = 11;
  }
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
        {
          v11 = 0;
        }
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
        v90 = -2147479640;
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
      v73[0] = 0;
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
      MyRtlAdjustPrivilege(0x13u, 1, 0, v73);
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
      MyRtlAdjustPrivilege(0x13u, v73[0], 0, v73);
      v6 = 1;
      v76 = 1;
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
        v101 = pguid;
        if ( !(unsigned __int8)_WinStationWaitForConnectEx((__int64)&v101) )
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
    v95 = SessionProcess;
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
    v77[0] = 0;
    WinlogonProvider::DwmpCreateSessionProcess<bool,long &>(v77, &v95);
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
  {
    goto LABEL_221;
  }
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
    v76 = 1;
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
    v76 = 1;
    goto LABEL_316;
  }
  CloseHandle(EventW);
  if ( IsCreateWindowStationWPresent() )
  {
    CSession::SwitchDesktop((__int64)qword_1400E08B0, 2, 0LL, 0, 0);
  }
  v15 = WinLogonSetup(&v76, (int *)&v74, &v79);
  PrimaryTerminal = v15;
  if ( !v15 )
  {
    v6 = v76;
    if ( !v76 || v74 )
    {
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      SetupDestroySplashScreen();
      RecordBlackboxInfo(L"SetupDestroySplashScreen", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
      if ( IsCreateWindowStationWPresent() )
      {
        if ( v74 || !IsOOBETransitionUXVisible() )
        {
          CSession::SwitchDesktop((__int64)qword_1400E08B0, 0, 0LL, 0, 0);
        }
      }
    }
    if ( v6 == 1 )
    {
      if ( !v74 )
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
    {
      EnableFontProcessMitigations();
    }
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
            v79 = ShutdownPowerOff;
            v89 = 0;
            v91 = 0;
            v6 = 1;
            v76 = 1;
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
    {
      v15 = 0;
    }
    else
    {
      v15 = RtlNtStatusToDosError(v44);
    }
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
        if ( !v6 || (v41 = v74) == 0 )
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
                  *(_DWORD *)v75 = 0;
                  v92 = 0LL;
                  v48 = RegOpenKeyExW(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                          0,
                          0x2001Bu,
                          &v92);
                  if ( !v48 )
                  {
                    v74 = 4;
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
                    {
                      v48 = RegQueryValueExW(v92, L"AnimationAfterUserOOBE", 0LL, 0LL, v75, &v74);
                    }
                    else
                    {
                      RegQueryValueExW(v92, L"AnimationAfterUserOOBE", 0LL, 0LL, v75, &v74);
                    }
                    if ( !v48 )
                    {
                      RegDeleteValueW(v92, L"AnimationAfterUserOOBE");
                    }
                    RegCloseKey(v92);
                  }
                  if ( *(_DWORD *)v75 == 1 )
                  {
                    v86 = 0;
                    CMachine::RegQueryDWORD(
                      v47,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"SkipNextFirstLogonAnimation",
                      0,
                      (BYTE *)&v86);
                    v87 = 0;
                    CMachine::RegQueryDWORD(
                      v49,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"EnableFirstLogonAnimation",
                      0,
                      (BYTE *)&v87);
                    v88 = 1;
                    CMachine::RegQueryDWORD(
                      v50,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                      L"EnableFirstLogonAnimation",
                      1,
                      (BYTE *)&v88);
                    if ( v86 )
                    {
                      v82 = 0LL;
                      if ( !RegOpenKeyExW(
                              HKEY_LOCAL_MACHINE,
                              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                              0,
                              0x2001Bu,
                              &v82) )
                      {
                        RegDeleteValueW(v82, L"SkipNextFirstLogonAnimation");
                        RegCloseKey(v82);
                      }
                    }
                    else if ( v87 && v88 )
                    {
                      RecordBlackboxInfo(L"WluiInformLogonUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
                      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
                      {
                        CallWithHangTimeout::CallWithHangTimeout(v103, 0);
                        PrimaryTerminal = WluiInformLogonUI(5, 0, 0);
                        CallWithHangTimeout::~CallWithHangTimeout(v103);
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
                        LODWORD(lpcbData) = PrimaryTerminal;
                        LODWORD(phkResult) = 0;
                        WPP_SF_lll(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          0x2Fu,
                          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
                          5,
                          phkResult,
                          lpcbData);
                      }
                      g_fLaunchedFirstLogonAnimation = 1;
                    }
                  }
                  WLEventWrite(&WLEvt_RunStateMachine_Start);
                  Timer::Stop(v99);
                  v51 = Timer::ElapsedULONG((Timer *)v99);
                  WinSqmSetDWORD(0LL, 6405LL, v51);
                  PrimaryTerminal = StateMachineRun(qword_1400E1430, (__int64)&xGlobalContext, (int *)&v78);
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
        v15 = ShutdownWindowsWorker(v79, v41, &v78);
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
  v76 = 1;
  v40 = 0;
  v72 = 0;
LABEL_317:
  if ( v15 && xGlobalContext )
  {
    CGlobalStore::ReportApplicationEvent(xGlobalContext, 1u, v12, 4u, &PrimaryTerminal, 0);
    v15 = PrimaryTerminal;
    v16 = WPP_GLOBAL_Control;
  }
  v52 = 0;
  if ( v15 && g_WinlogonStage >= 0xE )
  {
    if ( CSession::IsBoundToConsole(qword_1400E08B0) && v40 )
    {
      if ( g_WinlogonStage < 0x16 )
      {
        String = AllocAndLoadString(0x7E3u, 0LL);
        v82 = (HKEY)String;
        v54 = AllocAndLoadString(0x7E2u, 0LL);
        hKey = (HKEY)v54;
        if ( v54 )
        {
          LODWORD(lpcbData) = 300000;
          LOWORD(phkResult) = 0;
          MessageBoxTimeoutW(0LL, (__int64)v54, (__int64)String, 16LL, (__int64)phkResult, (__int64)lpcbData);
        }
        if ( String )
        {
          UHHeapFree((void **)&v82);
        }
        if ( v54 )
        {
          UHHeapFree((void **)&hKey);
        }
      }
      else
      {
        v80 = 0;
        WlDisplayMessageByResourceId(0x7E3u, 0x7E2u, 16, &v80, 0LL);
      }
    }
    v16 = WPP_GLOBAL_Control;
  }
  if ( v16 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 1) != 0 && *((_BYTE *)v16 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v16 + 2), 0x31u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
  }
  RecordLastLogoffEndTime();
  if ( v78 - 2 <= 2 )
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
  {
    PowerSettingUnregisterNotification(g_hPowerNotification);
  }
  v56 = g_WinlogonStage;
  if ( g_WinlogonStage >= 0xC )
  {
    WMsgClntTerminate();
    v56 = g_WinlogonStage;
  }
  if ( v56 >= 0xB )
  {
    AsyncLogoffSupportUninit();
    v56 = g_WinlogonStage;
  }
  if ( v56 >= 0x11 )
  {
    CleanupCustomThreadPool();
  }
  EasEngineUninitialize();
  if ( g_WinlogonStage >= 0x15 )
  {
    v57 = WlAccessibilityOnShutdown((RTL_SRWLOCK **)&xGlobalContext);
    PrimaryTerminal = v57;
    if ( v57 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x32u,
          (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
          v57);
      }
    }
  }
  if ( g_WinlogonStage >= 0x17 && qword_1400E1430 )
  {
    StateMachineDestroy((LPVOID *)&qword_1400E1430);
  }
  v58 = (void *)_InterlockedExchange64((volatile __int64 *)&g_hTSJobCallbackWaitHandle, -1LL);
  if ( v58 )
  {
    UnregisterWaitEx(v58, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  }
  if ( g_pTSJobCallbackLock )
  {
    RtlDeleteCriticalSection(g_pTSJobCallbackLock);
  }
  if ( g_WinlogonStage >= 8 )
  {
    CleanupData((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  }
  if ( g_WinlogonStage >= 0x1A )
  {
    ToUninitialize();
  }
  if ( v6 == 1 )
  {
    v74 = 0;
    ShutdownActionToFlags(v79, 0LL, (int *)&v74, 0LL);
    PrimaryTerminal = InternalInitiateShutdown(0, v74, v89 | 0x80020000, v59, 1);
  }
  if ( g_WinlogonStage >= 6 )
  {
    JobManagerUninitialize();
  }
  if ( g_WinlogonStage >= 4 )
  {
    WlNotificationClientDestroy();
  }
  if ( v78 - 2 <= 2 )
  {
    v60 = NtCurrentPeb()->SessionId;
    if ( RtlGetActiveConsoleId() == v60 )
    {
      if ( g_WinlogonStage >= 2 )
      {
        WppCleanupUm();
        v61 = RegHandle;
        dword_1400DD778 = 0;
        RegHandle = 0LL;
        EtwEventUnregister(v61);
        v62 = qword_1400DD760;
        dword_1400DD740 = 0;
        qword_1400DD760 = 0LL;
        EtwEventUnregister(v62);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
        {
          v52 = 1;
        }
      }
      Sleep(0x1388u);
      if ( !(unsigned int)CallCheckForHiberbootRpc(0) )
      {
        Sleep(0xFFFFFFFF);
      }
    }
  }
  if ( g_WinlogonStage >= 0x16 )
  {
    RecordBlackboxInfo(L"WluiShutdown", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(v102, 0);
      WluiShutdown();
      CallWithHangTimeout::~CallWithHangTimeout(v102);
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
    v63 = DwmpTerminateSessionProcess(0LL);
    *(_DWORD *)v75 = v63;
    RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
    if ( v63 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        v63);
    }
    WinlogonProvider::DwmpTerminateSessionProcess<long &>((int *)v75);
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
    ThemesOnTerminateSession();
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
     || !v52) )
  {
    WppCleanupUm();
    v64 = RegHandle;
    dword_1400DD778 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v64);
    v65 = qword_1400DD760;
    dword_1400DD740 = 0;
    qword_1400DD760 = 0LL;
    EtwEventUnregister(v65);
  }
  v66 = PrimaryTerminal;
  WLRtlResource::~WLRtlResource(&v97);
  return v66;
}
