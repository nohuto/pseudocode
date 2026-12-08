/*
 * XREFs of ??0TouchKeyboardExperienceManager@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z
 * Callees:
 *     ??$?0I$0A@@?$atomic@I@std@@QEAA@XZ
 *     ??$?0UtagRECT@@$0A@@?$atomic@UtagRECT@@@std@@QEAA@XZ
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$MakeAndInitialize@VHostingAnimationListener@@V1@PEAVTouchKeyboardExperienceManager@@W4AnimationType@@@Details@WRL@Microsoft@@YAJPEAPEAVHostingAnimationListener@@$$QEAPEAVTouchKeyboardExperienceManager@@$$QEAW4AnimationType@@@Z
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$atomic@_N@std@@QEAA@_N@Z
 *     ??0?$atomic@J@std@@QEAA@J@Z
 *     ??0?$atomic@W4AnimationType@@@std@@QEAA@W4AnimationType@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??0TouchKeyboardThemeInfo@TouchKeyboardExperienceManager@@QEAA@XZ
 *     ?RegisterForStoryboardEvents@CExperienceManagerAnimationHelper@@QEAAJPEAUIDWMStoryboardListener@@@Z
 */

// Hidden C++ exception states: #wind=60
TouchKeyboardExperienceManager *__fastcall TouchKeyboardExperienceManager::TouchKeyboardExperienceManager(
        TouchKeyboardExperienceManager *this)
{
  TouchKeyboardExperienceManager *v1; // rdi
  _QWORD *v2; // rax
  TouchKeyboardExperienceManager *v3; // r8
  CExperienceManagerAnimationHelper *v4; // r14
  CExperienceManagerAnimationHelper *v5; // r15
  CExperienceManagerAnimationHelper *v6; // r12
  CExperienceManagerAnimationHelper *v7; // r13
  __int64 *v8; // rbx
  __int64 *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  int UniqueContext; // eax
  TouchKeyboardExperienceManager *v38; // rcx
  struct TouchKeyboardExperienceManager *v39; // r14
  int v41; // [rsp+68h] [rbp+48h] BYREF
  TouchKeyboardExperienceManager *v42; // [rsp+70h] [rbp+50h] BYREF

  v1 = this;
  v42 = this;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>(this);
  *(_QWORD *)v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)v1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)v1 + 6) = &TouchKeyboardExperienceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)v1 + 7) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)v1 + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)v1 + 15) = &TouchKeyboardExperienceManager::`vftable'{for `IApplicationFrameEventHandler'};
  *((_QWORD *)v1 + 16) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v1 + 17) = &TouchKeyboardExperienceManager::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_QWORD *)v1 + 18) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v1 + 19) = &TouchKeyboardExperienceManager::`vftable'{for `IApplicationStateChangeHandler'};
  *((_QWORD *)v1 + 20) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v1 + 21) = &TouchKeyboardExperienceManager::`vftable'{for `IGlobalRudeWindowNotifications'};
  *((_QWORD *)v1 + 22) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v1 + 23) = &TouchKeyboardExperienceManager::`vftable'{for `IDWMStoryboardListener'};
  *((_QWORD *)v1 + 24) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)v1 + 25) = &TouchKeyboardExperienceManager::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost'};
  *((_QWORD *)v1 + 26) = &TouchKeyboardExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)v1 + 32) = 0LL;
  *((_QWORD *)v1 + 33) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)v1 + 32) = v2;
  *((_QWORD *)v1 + 34) = 0LL;
  *((_QWORD *)v1 + 35) = 0LL;
  *((_QWORD *)v1 + 36) = 0LL;
  *((_QWORD *)v1 + 37) = 0LL;
  *((_QWORD *)v1 + 38) = 0LL;
  *((_QWORD *)v1 + 39) = 0LL;
  *((_QWORD *)v1 + 40) = 0LL;
  *((_QWORD *)v1 + 41) = 0LL;
  *((_QWORD *)v1 + 42) = 0LL;
  *((_QWORD *)v1 + 43) = 0LL;
  *((_QWORD *)v1 + 44) = 0LL;
  *((_QWORD *)v1 + 45) = 0LL;
  *((_QWORD *)v1 + 46) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)v1 + 376), 0, 0);
  InitializeSRWLock((PSRWLOCK)v1 + 52);
  *((_QWORD *)v1 + 53) = 0LL;
  *((_QWORD *)v1 + 54) = 0LL;
  *((_QWORD *)v1 + 55) = 0LL;
  *((_QWORD *)v1 + 56) = 0LL;
  std::wstring::wstring((__int64)v1 + 480);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)v1 + 512), 0, 0);
  v3 = v1;
  *((_BYTE *)v1 + 552) = 0;
  *((_DWORD *)v1 + 139) = 0;
  *((_BYTE *)v1 + 560) = 0;
  *((_QWORD *)v1 + 71) = 0LL;
  *((_QWORD *)v1 + 72) = 0LL;
  *((_QWORD *)v1 + 74) = 0LL;
  *((_QWORD *)v1 + 73) = 0LL;
  *((_DWORD *)v1 + 150) = -1;
  *(_QWORD *)((char *)v1 + 604) = 0LL;
  *((_DWORD *)v1 + 153) = 0;
  *((_QWORD *)v1 + 77) = 0LL;
  *((_QWORD *)v1 + 78) = 0LL;
  *((_QWORD *)v1 + 79) = 0LL;
  v4 = (TouchKeyboardExperienceManager *)((char *)v1 + 640);
  *((_BYTE *)v1 + 640) = 0;
  *((_DWORD *)v1 + 161) = 103;
  *(GUID *)((char *)v1 + 648) = GUID_NULL;
  *((_QWORD *)v1 + 83) = 0LL;
  v5 = (TouchKeyboardExperienceManager *)((char *)v1 + 672);
  *((_BYTE *)v1 + 672) = 0;
  *((_DWORD *)v1 + 169) = 105;
  *(GUID *)((char *)v1 + 680) = GUID_NULL;
  *((_QWORD *)v1 + 87) = 0LL;
  v6 = (TouchKeyboardExperienceManager *)((char *)v1 + 704);
  *((_BYTE *)v1 + 704) = 0;
  *((_DWORD *)v1 + 177) = 106;
  *(GUID *)((char *)v1 + 712) = GUID_NULL;
  *((_QWORD *)v1 + 91) = 0LL;
  v7 = (TouchKeyboardExperienceManager *)((char *)v1 + 736);
  *((_BYTE *)v1 + 736) = 0;
  *((_DWORD *)v1 + 185) = 107;
  *(GUID *)((char *)v1 + 744) = GUID_NULL;
  *((_QWORD *)v1 + 95) = 0LL;
  v8 = (__int64 *)((char *)v1 + 768);
  *((_QWORD *)v1 + 96) = 0LL;
  v1 = (TouchKeyboardExperienceManager *)((char *)v1 + 776);
  *(_QWORD *)v1 = 0LL;
  v9 = (__int64 *)((char *)v3 + 784);
  *((_QWORD *)v3 + 98) = 0LL;
  *((_QWORD *)v3 + 99) = 0LL;
  *((_QWORD *)v3 + 100) = 0LL;
  *((_QWORD *)v3 + 101) = 0LL;
  *((_QWORD *)v3 + 102) = 0LL;
  *((_QWORD *)v3 + 103) = 0LL;
  std::atomic<tagRECT>::atomic<tagRECT>((__int64)v3 + 832);
  *(_QWORD *)(v10 + 912) = v11;
  std::atomic<long>::atomic<long>((_DWORD *)(v10 + 920), 0);
  std::atomic<long>::atomic<long>((_DWORD *)(v12 + 924), 0);
  std::atomic<bool>::atomic<bool>((_BYTE *)(v13 + 928), 0);
  std::atomic<bool>::atomic<bool>((_BYTE *)(v14 + 929), 0);
  std::atomic<bool>::atomic<bool>((_BYTE *)(v15 + 930), 0);
  std::atomic<enum AnimationType>::atomic<enum AnimationType>((_DWORD *)(v16 + 932));
  std::atomic<bool>::atomic<bool>((_BYTE *)(v17 + 936), 0);
  std::atomic<enum AnimationType>::atomic<enum AnimationType>((_DWORD *)(v18 + 940));
  std::atomic<unsigned int>::atomic<unsigned int>((_DWORD *)(v19 + 944));
  *(_QWORD *)(v20 + 952) = v21;
  *(_BYTE *)(v20 + 960) = v21;
  *(_QWORD *)(v20 + 968) = v21;
  std::atomic<bool>::atomic<bool>((_BYTE *)(v20 + 976), 0);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)(v22 + 984), 0LL);
  std::atomic<long>::atomic<long>((_DWORD *)(v23 + 992), 0);
  std::atomic<long>::atomic<long>((_DWORD *)(v24 + 996), 0);
  std::atomic<long>::atomic<long>((_DWORD *)(v25 + 1000), -2147023728);
  std::atomic<bool>::atomic<bool>((_BYTE *)(v26 + 1004), 0);
  std::atomic<bool>::atomic<bool>((_BYTE *)(v27 + 1005), 0);
  std::atomic<long>::atomic<long>((_DWORD *)(v28 + 1008), 0);
  TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::TouchKeyboardThemeInfo((TouchKeyboardExperienceManager::TouchKeyboardThemeInfo *)(v29 + 1016));
  TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::TouchKeyboardThemeInfo((TouchKeyboardExperienceManager::TouchKeyboardThemeInfo *)(v30 + 1544));
  std::wstring::wstring(v31 + 2072);
  std::wstring::wstring(v32 + 2104);
  *(_DWORD *)(v33 + 2136) = v34;
  *(_QWORD *)(v33 + 2140) = 1LL;
  *(_QWORD *)(v33 + 2148) = v34;
  *(_DWORD *)(v33 + 2156) = v34;
  *(_BYTE *)(v33 + 2160) = v34;
  *(_QWORD *)(v33 + 2168) = v34;
  *(_QWORD *)(v33 + 2176) = v34;
  *(_QWORD *)(v33 + 2184) = v34;
  *(_QWORD *)(v33 + 2192) = v34;
  *(_QWORD *)(v33 + 2200) = v34;
  *(_QWORD *)(v33 + 2208) = v34;
  *(_QWORD *)(v33 + 2216) = v34;
  *(_QWORD *)(v33 + 2224) = v34;
  *(_QWORD *)(v33 + 2232) = v34;
  *(_QWORD *)(v33 + 2240) = v34;
  *(_QWORD *)(v33 + 2248) = v34;
  *(_QWORD *)(v33 + 2256) = v34;
  *(_QWORD *)(v33 + 2264) = v34;
  *(_QWORD *)(v33 + 2272) = v34;
  *(_QWORD *)(v33 + 2280) = v34;
  *(_QWORD *)(v33 + 2288) = v34;
  *(_QWORD *)(v33 + 2296) = v34;
  *(_QWORD *)(v33 + 2304) = v34;
  *(_QWORD *)(v33 + 2312) = v34;
  *(_QWORD *)(v33 + 2320) = v34;
  *(_QWORD *)(v33 + 2328) = v34;
  *(_QWORD *)(v33 + 2336) = v34;
  *(_QWORD *)(v33 + 2344) = v34;
  *(_QWORD *)(v33 + 2352) = v34;
  *(_QWORD *)(v33 + 2360) = v34;
  UniqueContext = SHTaskPoolGetUniqueContext(v36, v35);
  v38 = v42;
  *((_DWORD *)v42 + 241) = UniqueContext;
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    v4,
    (TouchKeyboardExperienceManager *)((char *)v38 + 184));
  v41 = 1;
  v39 = v42;
  Microsoft::WRL::Details::MakeAndInitialize<HostingAnimationListener,HostingAnimationListener,TouchKeyboardExperienceManager *,enum AnimationType>(
    v8,
    &v42,
    &v41);
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    v5,
    (struct IDWMStoryboardListener *)((*v8 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v8 >> 64)));
  v41 = 2;
  v42 = v39;
  Microsoft::WRL::Details::MakeAndInitialize<HostingAnimationListener,HostingAnimationListener,TouchKeyboardExperienceManager *,enum AnimationType>(
    (__int64 *)v1,
    &v42,
    &v41);
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    v6,
    (struct IDWMStoryboardListener *)((*(_QWORD *)v1 + 8LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)v1 >> 64)));
  v41 = 3;
  v42 = v39;
  Microsoft::WRL::Details::MakeAndInitialize<HostingAnimationListener,HostingAnimationListener,TouchKeyboardExperienceManager *,enum AnimationType>(
    v9,
    &v42,
    &v41);
  CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
    v7,
    (struct IDWMStoryboardListener *)((*v9 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)*v9 >> 64)));
  TouchKeyboardExperienceManager::s_currentTouchKeyboardExperienceManager = v39;
  return v39;
}
