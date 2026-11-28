/*
 * XREFs of ?_Initialize@CImmersiveLauncher@@AEAAJXZ @ 0x180111410
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveLauncher@@UEAAJXZ @ 0x180111D50 (-PerformDelayedInitialization@CImmersiveLauncher@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1800F08BC (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 *     ?_InitLayoutManager@CImmersiveLauncher@@AEAAJXZ @ 0x180111074 (-_InitLayoutManager@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_ReadDefaultMonitorSettings@CImmersiveLauncher@@AEAAXXZ @ 0x180111270 (-_ReadDefaultMonitorSettings@CImmersiveLauncher@@AEAAXXZ.c)
 *     ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8 (-_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ @ 0x18011167C (-_InitializeStartMenuApps@CImmersiveLauncher@@AEAAJXZ.c)
 *     ?LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z @ 0x18011218C (-LAUNCHER_VERIFY_INIT_RESULT@CImmersiveLauncher@@AEAA_NPEAJ@Z.c)
 *     ?CLauncherState_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180129B64 (-CLauncherState_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A374 (-InternalRelease@-$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeWindows@CImmersiveLauncher@@AEAAJXZ @ 0x18028A530 (-_InitializeWindows@CImmersiveLauncher@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::_Initialize(CImmersiveLauncher *this)
{
  int started; // eax
  const struct _GUID *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // r9d
  int inited; // eax
  int v8; // eax
  PerSessionState *v9; // rcx
  unsigned int v10; // ebx
  int Instance; // [rsp+60h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 68) == 4 )
    return 0LL;
  *((_DWORD *)this + 68) = 2;
  if ( !PerSessionState::HasLoginCompleted(this) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_RegisterForDesktopSwitch);
    SetWinEventHook(0x20u, 0x20u, 0LL, CImmersiveLauncher::s_LauncherDesktopSwitchEventProc, 0, 0, 0);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 21);
  Instance = CoRegisterMessageFilter((LPMESSAGEFILTER)this + 12, (LPMESSAGEFILTER *)this + 21);
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    started = IsStartScreenFilterEnabled();
    Instance = 0;
    *((_BYTE *)this + 288) = started != 0;
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    Microsoft::WRL::ComPtr<ILauncherState>::InternalRelease((char *)this + 248);
    Instance = CLauncherState_CreateInstance(v3, (void **)this + 31);
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
    Instance = CImmersiveLauncher::_InitializeScenarioAndEventTracker((struct ILauncherState **)this);
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
    Instance = IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 (const GUID *const)&SID_IImmersiveMonitorService,
                 &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 (void **)this + 17);
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
    Instance = IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 &IID_IImmersiveApplicationManager,
                 &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                 (void **)this + 18);
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
    Instance = IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 &IID_IRealmActivationHistory,
                 &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                 (void **)this + 19);
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
    Instance = IUnknown_QueryService(
                 *((IUnknown **)this + 1),
                 (const GUID *const)&SID_AppTransitionManager,
                 &GUID_bed1afcc_2de8_451c_9d0f_b5e62404b714,
                 (void **)this + 23);
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    CImmersiveLauncher::_ReadDefaultMonitorSettings(this, v4, v5, v6);
    inited = CImmersiveLauncher::_InitLayoutManager(this);
    if ( inited == -2147019873 )
      inited = 0;
    Instance = inited;
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) )
  {
    if ( IsStartMenuEnabled() )
      v8 = CImmersiveLauncher::_InitializeStartMenuApps(this);
    else
      v8 = CImmersiveLauncher::_InitializeWindows(this);
    Instance = v8;
  }
  if ( CImmersiveLauncher::LAUNCHER_VERIFY_INIT_RESULT(this, &Instance) && !PerSessionState::HasLoginCompleted(v9) )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 20) + 56LL))(*((_QWORD *)this + 20), 0LL, 0LL);
  v10 = Instance;
  if ( Instance < 0 || IsStartMenuEnabled() )
    *((_DWORD *)this + 68) = 1;
  else
    *((_DWORD *)this + 68) = (*((_QWORD *)this + 22) != 0LL) + 3;
  return v10;
}
