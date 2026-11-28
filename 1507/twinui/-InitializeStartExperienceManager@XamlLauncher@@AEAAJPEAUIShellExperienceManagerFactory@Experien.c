/*
 * XREFs of ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z @ 0x1800B42C0
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ @ 0x1800B47A0 (-PerformDelayedInitialization@XamlLauncher@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006A620 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InitializeOnceSited@CStartExperienceManager@@UEAAJXZ @ 0x1800B3240 (-InitializeOnceSited@CStartExperienceManager@@UEAAJXZ.c)
 *     ?add_DismissRequested@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800B33A0 (-add_DismissRequested@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperience.c)
 *     ?add_NotifyFocus@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800B33E0 (-add_NotifyFocus@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManag.c)
 *     ?add_Destroyed@CStartExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1800B3420 (-add_Destroyed@CStartExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEAVStartExperienceManager.c)
 *     ??$As@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B505C (--$As@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_df7648148beb0c9d67e047ab600e3c8c_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_df7648148beb0c9d67e047ab600e3c8c_@@@Z @ 0x1800B61D8 (--$Callback@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_c7b9d662a9ae8d9dce630fa83f77c2d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_c7b9d662a9ae8d9dce630fa83f77c2d4_@@@Z @ 0x1800B6244 (--$Callback@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Inter_ea_1800B6244.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_72400b6e80e04f5c4a9db41dbac2ea77_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_72400b6e80e04f5c4a9db41dbac2ea77_@@@Z @ 0x1800B62B0 (--$Callback@U-$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Inter_ea_1800B62B0.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::InitializeStartExperienceManager(
        IUnknown **this,
        struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, HSTRING, struct IInspectable **); // rsi
  int ExperienceManager; // eax
  unsigned int v6; // r14d
  IUnknown **v7; // r15
  int v8; // eax
  __int64 (__fastcall *QueryInterface)(PVOID *); // rsi
  int v10; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // r14
  __int64 v12; // rdi
  int v13; // eax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // r12
  __int64 v15; // rsi
  int v16; // eax
  IUnknown *v17; // r14
  HRESULT (__cdecl *v18)(IUnknown *__hidden, const IID *, void **); // r15
  char *v19; // r8
  __int64 v20; // rbx
  int v21; // eax
  volatile int *v22; // rdx
  void (__fastcall *v23)(__int64); // r15
  void (__fastcall *v24)(__int64); // rbx
  void (__fastcall *v25)(__int64); // rbx
  __int64 v27; // rdx
  unsigned __int64 v28; // r9
  __int64 v29; // [rsp+20h] [rbp-40h] BYREF
  struct IInspectable *v30; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v32; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v30 = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v30, (volatile int *)a2);
  v32 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.StartMenu",
    0x2Bu,
    0x2Au);
  v4 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  if ( v4 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager((RTL_SRWLOCK *)a2, v32, &v30);
  else
    ExperienceManager = v4((RTL_SRWLOCK *)a2, v32, &v30);
  v6 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v27 = 456LL;
LABEL_33:
    v28 = v6;
    goto LABEL_34;
  }
  v7 = this + 10;
  v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IStartExperienceManager>(
         &v30,
         this + 10);
  v6 = v8;
  if ( v8 < 0 )
  {
    v28 = (unsigned int)v8;
    v27 = 457LL;
LABEL_34:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v28);
    goto LABEL_27;
  }
  IUnknown_SetSite(*v7, this[1]);
  QueryInterface = (__int64 (__fastcall *)(PVOID *))(*v7)->__vftable[2].QueryInterface;
  if ( QueryInterface == CStartExperienceManager::InitializeOnceSited )
    v10 = CStartExperienceManager::InitializeOnceSited((PVOID *)&(*v7)->__vftable);
  else
    v10 = QueryInterface((PVOID *)&(*v7)->__vftable);
  v6 = v10;
  if ( v10 < 0 )
  {
    v27 = 459LL;
    goto LABEL_33;
  }
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,_lambda_df7648148beb0c9d67e047ab600e3c8c_>(
    &v29,
    this);
  Release = (*v7)->__vftable[8].Release;
  v12 = v29;
  if ( (char *)Release == (char *)CStartExperienceManager::add_NotifyFocus )
    v13 = CStartExperienceManager::add_NotifyFocus((__int64)*v7, v29, (__int64)(this + 17));
  else
    v13 = ((__int64 (__fastcall *)(IUnknown *, __int64, IUnknown **))Release)(*v7, v29, this + 17);
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1D5,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,_lambda_c7b9d662a9ae8d9dce630fa83f77c2d4_>(
      &v29,
      this);
    AddRef = (*v7)->__vftable[9].AddRef;
    v15 = v29;
    if ( (char *)AddRef == (char *)CStartExperienceManager::add_DismissRequested )
      v16 = CStartExperienceManager::add_DismissRequested((__int64)*v7, v29, (__int64)(this + 18));
    else
      v16 = ((__int64 (__fastcall *)(IUnknown *, __int64, IUnknown **))AddRef)(*v7, v29, this + 18);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1E0,
        (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v16);
    }
    else
    {
      Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,_lambda_72400b6e80e04f5c4a9db41dbac2ea77_>(
        &v29,
        this);
      v17 = *v7;
      v18 = (*v7)->__vftable[8].QueryInterface;
      v19 = (char *)(this + 19);
      v20 = v29;
      if ( (char *)v18 == (char *)CStartExperienceManager::add_Destroyed )
        v21 = CStartExperienceManager::add_Destroyed((__int64)v17, v29, (__int64)v19);
      else
        v21 = ((__int64 (__fastcall *)(IUnknown *, __int64, char *))v18)(v17, v29, v19);
      v6 = v21;
      if ( v21 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1F6,
          (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
          (const char *)(unsigned int)v21);
      else
        v6 = 0;
      if ( v20 )
      {
        v23 = *(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL);
        if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v20);
        else
          v23(v20);
      }
    }
    if ( v15 )
    {
      v24 = *(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
      if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
      else
        v24(v15);
    }
  }
  if ( v12 )
  {
    v25 = *(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL);
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
    else
      v25(v12);
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CActionCenterExperienceManager **)&v30, v22);
  return v6;
}
