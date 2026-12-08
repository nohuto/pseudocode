/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?CreatePersistence@CVirtualDesktopComponent@@AEAAJPEAUIVirtualDesktopRegistryHelpers@@PEAPEAUIVirtualDesktopPersistence@@@Z
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIUnknown@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIUnknown@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopPinnedAppsPrivate@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CVirtualDesktopComponent::RuntimeClassInitialize(CVirtualDesktopComponent *this)
{
  void **v2; // r15
  const struct _GUID *v3; // rcx
  __int64 v4; // rdx
  CCriticalFailureHandler *v5; // rcx
  int Instance; // ebx
  int UniqueContext; // r12d
  __int64 *v8; // rax
  const struct _GUID *v9; // r8
  CCriticalFailureHandler *v10; // rcx
  const struct _GUID *v11; // rdx
  CCriticalFailureHandler *v12; // rcx
  const struct _GUID *v13; // r8
  CCriticalFailureHandler *v14; // rcx
  __int64 v15; // rdx
  struct IVirtualDesktopRegistryHelpers **v16; // r13
  const struct _GUID *v17; // rcx
  CCriticalFailureHandler *v18; // rcx
  CVirtualDesktopComponent *v19; // rcx
  CCriticalFailureHandler *v20; // rcx
  int IsThreadRTL; // eax
  const struct _GUID *v22; // r9
  CCriticalFailureHandler *v23; // rcx
  const struct _GUID *v24; // rcx
  CCriticalFailureHandler *v25; // rcx
  __int64 v26; // rdx
  const struct _GUID *v27; // r9
  CCriticalFailureHandler *v28; // rcx
  __int64 *v29; // r14
  CCriticalFailureHandler *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r9
  CCriticalFailureHandler *v33; // rcx
  CCriticalFailureHandler *v34; // rcx
  const struct _GUID *v35; // rdx
  CCriticalFailureHandler *v36; // rcx
  CCriticalFailureHandler *v37; // rcx
  __int64 v38; // rcx
  CCriticalFailureHandler *v39; // rcx
  const struct _GUID *v40; // r8
  unsigned int v41; // r12d
  __int64 v42; // rcx
  CCriticalFailureHandler *v43; // rcx
  struct IVirtualDesktopNotification *v44; // rbx
  __int64 (__fastcall *v45)(struct IVirtualDesktopNotification *, GUID *, char *); // rdi
  CCriticalFailureHandler *v46; // rcx
  CCriticalFailureHandler *v47; // rcx
  const struct _GUID *v48; // rdx
  CCriticalFailureHandler *v49; // rcx
  struct IVirtualDesktopPinnedAppsPrivate **v50; // r12
  struct IUnknown *v51; // r9
  CCriticalFailureHandler *v52; // rcx
  unsigned int v53; // r13d
  CCriticalFailureHandler *v54; // rcx
  __int64 *v55; // r13
  CCriticalFailureHandler *v56; // rcx
  char IsEnabled; // al
  CCriticalFailureHandler *v58; // rcx
  unsigned int v59; // esi
  struct _GUID *v61; // [rsp+20h] [rbp-E0h]
  struct _GUID *v62; // [rsp+28h] [rbp-D8h]
  struct _GUID *v63; // [rsp+28h] [rbp-D8h]
  struct _GUID *v64; // [rsp+28h] [rbp-D8h]
  const struct _GUID *v65; // [rsp+38h] [rbp-C8h]
  struct IVirtualDesktopCollection *v66; // [rsp+50h] [rbp-B0h] BYREF
  struct IVirtualDesktopPersistence *v67; // [rsp+58h] [rbp-A8h] BYREF
  struct IVirtualDesktopFactory *v68; // [rsp+60h] [rbp-A0h] BYREF
  struct IVirtualDesktopDefaultForegroundHandler *v69; // [rsp+68h] [rbp-98h] BYREF
  struct IVirtualDesktopNotification *v70; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v71; // [rsp+78h] [rbp-88h]
  __int64 *v72; // [rsp+80h] [rbp-80h]
  struct IVirtualDesktopPinnedAppsPrivate **v73; // [rsp+88h] [rbp-78h]
  __int128 v74; // [rsp+90h] [rbp-70h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h]
  __int64 v76; // [rsp+A8h] [rbp-58h]
  __int128 v77; // [rsp+B0h] [rbp-50h]
  __int64 v78; // [rsp+C0h] [rbp-40h]
  __int64 v79; // [rsp+C8h] [rbp-38h]
  __int128 v80; // [rsp+D0h] [rbp-30h]
  struct IVirtualDesktopNotification *v81; // [rsp+E0h] [rbp-20h]
  __int64 v82; // [rsp+E8h] [rbp-18h]
  GUID v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+100h] [rbp+0h]
  __int64 v85; // [rsp+108h] [rbp+8h]
  __int128 v86; // [rsp+110h] [rbp+10h]
  __int64 v87; // [rsp+120h] [rbp+20h]
  __int64 v88; // [rsp+128h] [rbp+28h]
  GUID v89; // [rsp+130h] [rbp+30h]
  __int64 v90; // [rsp+140h] [rbp+40h]
  __int64 v91; // [rsp+148h] [rbp+48h]
  GUID v92; // [rsp+150h] [rbp+50h]
  struct IVirtualDesktopPinnedAppsPrivate *v93; // [rsp+160h] [rbp+60h]
  __int64 v94; // [rsp+168h] [rbp+68h]
  __int128 v95; // [rsp+170h] [rbp+70h]
  struct IVirtualDesktopPinnedAppsPrivate *v96; // [rsp+180h] [rbp+80h]
  __int64 v97; // [rsp+188h] [rbp+88h]
  __int128 v98; // [rsp+190h] [rbp+90h]
  __int64 v99; // [rsp+1A0h] [rbp+A0h]
  __int64 v100; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]
  int v102; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v103; // [rsp+208h] [rbp+108h] BYREF
  __int64 *v104; // [rsp+210h] [rbp+110h] BYREF
  struct IVirtualDesktopVisibilityPolicy *v105; // [rsp+218h] [rbp+118h] BYREF

  v2 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Instance = CVirtualDesktopLock_CreateInstance(v3, v2);
  v102 = Instance;
  if ( !CRVPrivate::cfhImmersiveShellStartup )
  {
    CCriticalFailureHandler::GetFakeFailure(v5, &v102);
    CRVPrivate::cfhImmersiveShellStartup = 1;
    Instance = v102;
  }
  if ( Instance >= 0 )
  {
    goto LABEL_9;
  }
  if ( Instance != -2147024882 && Instance != -2144862209 )
  {
    CCriticalFailureHandler::HandleFailure(
      v5,
      &v102,
      L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      66);
    Instance = v102;
  }
  if ( Instance >= 0 )
  {
LABEL_9:
    UniqueContext = SHTaskPoolGetUniqueContext(v5, v4);
    v70 = 0LL;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v70);
    Instance = CVirtualDesktopNotifications_CreateInstance(
                 UniqueContext,
                 (struct IVirtualDesktopLock *)*v2,
                 v9,
                 (void **)v8);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v10, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v10,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          72);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          72LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_201:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v70);
        return (unsigned int)Instance;
      }
    }
    v105 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
    Instance = CVirtualDesktopVisibilityPolicy_CreateInstance(v70, v11, (void **)&v105);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v12, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v12,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          76);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          76LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
        goto LABEL_201;
      }
    }
    v68 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    Instance = CVirtualDesktopFactory_CreateInstance(v105, (struct IVirtualDesktopLock *)*v2, v13, (void **)&v68);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v14, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v14,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          80);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        v15 = 80LL;
LABEL_34:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_35:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
        goto LABEL_25;
      }
    }
    v16 = (struct IVirtualDesktopRegistryHelpers **)((char *)this + 240);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
    Instance = VirtualDesktopRegistryHelpers_CreateInstance(v17, (void **)this + 30);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v18, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v18,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          83);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        v15 = 83LL;
        goto LABEL_34;
      }
    }
    v67 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    Instance = CVirtualDesktopComponent::CreatePersistence(v19, *v16, &v67);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v20, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v20,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          87);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          87LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_52:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
        goto LABEL_35;
      }
    }
    v66 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    IsThreadRTL = Mirror_IsThreadRTL();
    Instance = CVirtualDesktopCollection_CreateInstance(v68, v67, IsThreadRTL != 0, v22, (void **)&v66);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v23, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v23,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          91);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          91LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
LABEL_61:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
        goto LABEL_52;
      }
    }
    v69 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    Instance = CVirtualDesktopDefaultForegroundHandler_CreateInstance(v24, (void **)&v69);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v25, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v25,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          95);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        v26 = 95LL;
LABEL_70:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
        goto LABEL_61;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
    Instance = CVirtualDesktopForegroundPolicy_CreateInstance(v66, v105, v69, v27, (void **)this + 19);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v28, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v28,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          101);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        v26 = 101LL;
        goto LABEL_70;
      }
    }
    v29 = (__int64 *)((char *)this + 160);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
    Instance = CVirtualDesktopManager_CreateInstance(
                 v66,
                 v105,
                 v70,
                 *((struct IVirtualDesktopForegroundPolicy **)this + 19),
                 v67,
                 (struct IUnknown *)v62,
                 (struct IVirtualDesktopLock *)*v2,
                 v65,
                 (void **)this + 20);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v30, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v30,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          111);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        v26 = 111LL;
        goto LABEL_70;
      }
    }
    LOBYTE(v102) = 0;
    v103 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
    {
      Instance = (*(__int64 (__fastcall **)(struct IVirtualDesktopPersistence *, _QWORD, __int64, struct IVirtualDesktopCollection *, _QWORD))(*(_QWORD *)v67 + 40LL))(
                   v67,
                   0LL,
                   *v29,
                   v66,
                   0LL);
      v102 = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v37, &v102);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v37,
            &v102,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            141);
          Instance = v102;
        }
        if ( Instance < 0 )
        {
          v26 = 141LL;
          goto LABEL_70;
        }
      }
    }
    else
    {
      Instance = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(v31, (char *)&v102, &v103, v32);
      LODWORD(v104) = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v33, (int *)&v104);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = (int)v104;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v33,
            (int *)&v104,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            117);
          Instance = (int)v104;
        }
        if ( Instance < 0 )
        {
          v26 = 117LL;
          goto LABEL_70;
        }
      }
      if ( !(_BYTE)v102 )
      {
        v103 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
      Instance = VirtualDesktopTabletModePolicy_CreateInstance(
                   v103,
                   (__int64)v66,
                   *v29,
                   (__int64)v105,
                   (__int64)*v2,
                   (__int64)v63,
                   (void **)this + 26);
      v102 = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v34, &v102);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v34,
            &v102,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            130);
          Instance = v102;
        }
        if ( Instance < 0 )
        {
          v26 = 130LL;
          goto LABEL_70;
        }
      }
      Instance = (*(__int64 (__fastcall **)(struct IVirtualDesktopPersistence *, _QWORD, __int64, struct IVirtualDesktopCollection *, _QWORD))(*(_QWORD *)v67 + 40LL))(
                   v67,
                   v103,
                   *v29,
                   v66,
                   *((_QWORD *)this + 26));
      v102 = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v36, &v102);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        if ( Instance != -2147024882 && Instance != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v36,
            &v102,
            L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            134);
          Instance = v102;
        }
        if ( Instance < 0 )
        {
          v26 = 134LL;
          goto LABEL_70;
        }
      }
    }
    v71 = (__int64 *)((char *)this + 168);
    v38 = *((_QWORD *)this + 21);
    *((_QWORD *)this + 21) = 0LL;
    if ( v38 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    }
    Instance = VirtualDesktopAnimationSyncNotifications_CreateInstance(UniqueContext, v35, (void **)this + 21);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v39, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      v41 = 146;
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v39,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          146);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        goto LABEL_131;
      }
    }
    v104 = (__int64 *)((char *)this + 184);
    v42 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = 0LL;
    if ( v42 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    Instance = CVirtualDesktopHotkeyHandler_CreateInstance(
                 (struct IVirtualDesktopManagerPrivate *)*v29,
                 (struct IVirtualDesktopLock *)*v2,
                 v40,
                 (void **)this + 23);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v43, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      v41 = 151;
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v43,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          151);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        goto LABEL_131;
      }
    }
    v44 = v70;
    v45 = **(__int64 (__fastcall ***)(struct IVirtualDesktopNotification *, GUID *, char *))v70;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    Instance = v45(v44, &GUID_81ae09de_340b_4b9f_9cba_61bb8e6a8a68, (char *)this + 248);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v46, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v46,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          153);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        v26 = 153LL;
        goto LABEL_70;
      }
    }
    v72 = (__int64 *)((char *)this + 232);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
    Instance = VirtualDesktopAcessibility_CreateInstance(v103, *((_QWORD *)this + 31), v66, *v29, *v2);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v47, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      v41 = 162;
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v47,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          162);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        goto LABEL_131;
      }
    }
    v73 = (struct IVirtualDesktopPinnedAppsPrivate **)((char *)this + 224);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    Instance = VirtualDesktopGestureHandler_CreateInstance(
                 (struct IVirtualDesktopManagerInternal *)*v29,
                 v48,
                 (void **)this + 28);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v49, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      v41 = 164;
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v49,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          164);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
LABEL_131:
        v26 = v41;
        goto LABEL_70;
      }
    }
    v50 = (struct IVirtualDesktopPinnedAppsPrivate **)((char *)this + 216);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    Instance = VirtualDesktopPinnedAppsHandler_CreateInstance(
                 (struct IVirtualDesktopManagerPrivate *)*v29,
                 *v16,
                 v105,
                 v51,
                 (struct IVirtualDesktopLock *)*v2,
                 v63,
                 (void **)this + 27);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v52, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      v53 = 172;
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v52,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          172);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        goto LABEL_170;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
    Instance = VirtualDesktopWindowMoveManager_CreateInstance(
                 (struct IVirtualDesktopManagerPrivate *)*v29,
                 v66,
                 v105,
                 *v50,
                 v61,
                 (void **)this + 24);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v54, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      v53 = 179;
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v54,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          179);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
LABEL_170:
        v26 = v53;
        goto LABEL_70;
      }
    }
    v55 = (__int64 *)((char *)this + 200);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    Instance = VirtualDesktopsApi_CreateInstance(
                 (struct IVirtualDesktopManagerPrivate *)*v29,
                 v66,
                 v105,
                 *((struct IVirtualDesktopWindowMoveManager **)this + 24),
                 (struct IVirtualDesktopLock *)*v2,
                 v64,
                 (void **)this + 25);
    v102 = Instance;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v56, &v102);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      if ( Instance != -2147024882 && Instance != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v56,
          &v102,
          L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          187);
        Instance = v102;
      }
      if ( Instance < 0 )
      {
        v26 = 187LL;
        goto LABEL_70;
      }
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl);
    v74 = *(_OWORD *)&SID_VirtualDesktopManager.Revision;
    v77 = *(_OWORD *)&SID_VirtualDesktopHotkeyHandler.Revision;
    v80 = *(_OWORD *)&SID_VirtualDesktopNotificationService.Revision;
    v83 = IID_IVirtualDesktopManager;
    v86 = *(_OWORD *)&SID_VirtualDesktopAnimationSyncNotificationService.Revision;
    v75 = *v29;
    if ( IsEnabled )
    {
      v76 = 0LL;
      v78 = *v104;
      v79 = 0LL;
      v81 = v70;
      v82 = 0LL;
      v84 = *v55;
      v85 = 0LL;
      v87 = *v71;
      v88 = 0LL;
      v89 = IID_IVirtualDesktopAccessibility;
      v90 = *v72;
      v91 = 0LL;
      v92 = *(GUID *)&SID_VirtualDesktopPinnedApps.Revision;
      v93 = *v50;
      v94 = 0LL;
      v95 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
      v96 = *v73;
      v97 = 0LL;
      Instance = CImmersiveShellComponent::RegisterServiceInformation(
                   (CVirtualDesktopComponent *)((char *)this + 40),
                   (__int64)&v74,
                   8uLL);
      v102 = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v58, &v102);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v102;
      }
      if ( Instance >= 0 )
      {
        goto LABEL_200;
      }
      v59 = 204;
    }
    else
    {
      v76 = 0LL;
      v78 = *((_QWORD *)this + 23);
      v79 = 0LL;
      v81 = v70;
      v82 = 0LL;
      v84 = *v55;
      v85 = 0LL;
      v87 = *((_QWORD *)this + 21);
      v88 = 0LL;
      v89 = *(GUID *)&SID_VirtualDesktopTabletModePolicyService.Revision;
      v90 = *((_QWORD *)this + 26);
      v91 = 0LL;
      v92 = IID_IVirtualDesktopAccessibility;
      v93 = (struct IVirtualDesktopPinnedAppsPrivate *)*((_QWORD *)this + 29);
      v94 = 0LL;
      v95 = *(_OWORD *)&SID_VirtualDesktopPinnedApps.Revision;
      v96 = *v50;
      v97 = 0LL;
      v98 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
      v99 = *((_QWORD *)this + 28);
      v100 = 0LL;
      Instance = CImmersiveShellComponent::RegisterServiceInformation(
                   (CVirtualDesktopComponent *)((char *)this + 40),
                   (__int64)&v74,
                   9uLL);
      v102 = Instance;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v58, &v102);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        Instance = v102;
      }
      if ( Instance >= 0 )
      {
        goto LABEL_200;
      }
      v59 = 220;
    }
    if ( Instance != -2147024882 && Instance != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v58,
        &v102,
        L"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
        v59);
      Instance = v102;
    }
    if ( Instance < 0 )
    {
      v26 = v59;
      goto LABEL_70;
    }
LABEL_200:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v69);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
    Instance = 0;
    goto LABEL_201;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    66LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
