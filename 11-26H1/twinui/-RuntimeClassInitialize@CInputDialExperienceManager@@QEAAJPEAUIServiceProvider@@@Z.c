/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039820
 * Callers:
 *     InputDialExperienceManager_CreateInstance @ 0x180039740 (InputDialExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800261F4 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18003B5CC (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1800A1798 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x1800BFA28 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x1800F7884 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x1800F7C0C (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1800FE114 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z @ 0x180146854 (--$-8VInputGlobalToolHandler@@@std@@YA_NAEBV-$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z.c)
 *     ??$?4U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@$0A@@?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180229BA4 (--$-4U-$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@$0A@@-$unique_ptr@VInputD.c)
 *     ??1?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAA@XZ @ 0x18022B374 (--1-$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U-$default_delete@VInputDialDeviceObse.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rcx
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  HSTRING v8; // rbx
  HRESULT v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  int v12; // ebx
  __int64 v13; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v16)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT v17; // eax
  int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, void *, GUID *, ExperienceManagerUtils **); // rbx
  int HostExperiencePriorityManipulator; // eax
  __int64 v23; // rdx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v24; // r8
  int v25; // eax
  struct CSearchSuggestionsProvider *v26; // rax
  _lambda_aec159daf75c9a566e43618f77172940_ *v27; // rax
  __int64 v28; // r9
  ExperienceManagerUtils *v29; // rcx
  ExperienceManagerUtils *v30; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v31[8]; // [rsp+38h] [rbp-21h] BYREF
  struct CSearchSuggestionsProvider *v32; // [rsp+40h] [rbp-19h]
  HSTRING_HEADER v33; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v34; // [rsp+60h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x126u,
    "RuntimeClassInitialize");
  if ( *((struct IServiceProvider **)this + 47) != a2 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IServiceProvider *))a2->AddRef)(a2);
    v4 = *((_QWORD *)this + 47);
    *((_QWORD *)this + 47) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.InputDial", 0x2Au, &hstringHeader, &string);
  if ( v5 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
  v8 = string;
  v34 = 0LL;
  v9 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v33, &v34);
  if ( v9 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
  v12 = CSingleViewShellExperience::RuntimeClassInitialize(
          (CInputDialExperienceManager *)((char *)this + 120),
          (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
          a2,
          v34,
          v8);
  if ( v12 < 0 )
  {
    v13 = 302LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 336);
  if ( v12 < 0 )
  {
    v13 = 306LL;
    goto LABEL_12;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 42) + 32LL))(
          *((_QWORD *)this + 42),
          (char *)this + 40,
          (char *)this + 344);
  if ( v12 < 0 )
  {
    v13 = 308LL;
    goto LABEL_12;
  }
  v16 = a2->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 44);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v16)(
          a2,
          &SID_ImmersiveShellHookService,
          &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
          (char *)this + 352);
  if ( v12 < 0 )
  {
    v13 = 317LL;
    goto LABEL_12;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, char *, char *))(**((_QWORD **)this + 44) + 24LL))(
          *((_QWORD *)this + 44),
          &unk_18041E5A8,
          3LL,
          (char *)this + 48,
          (char *)this + 360);
  if ( v12 < 0 )
  {
    v13 = 318LL;
    goto LABEL_12;
  }
  v12 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v12 < 0 )
  {
    v13 = 320LL;
    goto LABEL_12;
  }
  v12 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v12 < 0 )
  {
    v13 = 322LL;
    goto LABEL_12;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 53) + 24LL))(
          *((_QWORD *)this + 53),
          (char *)this + 32,
          (char *)this + 440);
  if ( v12 < 0 )
  {
    v13 = 323LL;
    goto LABEL_12;
  }
  v34 = 0LL;
  v17 = WindowsCreateStringReference(L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App", 0x2Bu, &v33, &v34);
  if ( v17 < 0 )
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17, v18, v19);
  v12 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 120), v34);
  if ( v12 < 0 )
  {
    v13 = 326LL;
    goto LABEL_12;
  }
  v30 = 0LL;
  v20 = *((_QWORD *)this + 47);
  v21 = *(__int64 (__fastcall **)(__int64, void *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v20 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  HostExperiencePriorityManipulator = v21(v20, &unk_18041E598, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v30);
  v12 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v23 = 329LL;
LABEL_42:
    v28 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v30,
                                        (CInputDialExperienceManager *)((char *)this + 112),
                                        v24);
  v12 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v23 = 330LL;
    goto LABEL_42;
  }
  v25 = InputDialMenuStateModel::CleanUpAndNotifyClients(*((InputDialMenuStateModel **)this + 49));
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14E,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
  v26 = (struct CSearchSuggestionsProvider *)operator new(0x18uLL);
  v32 = v26;
  *(_DWORD *)v26 = 0;
  *((_QWORD *)v26 + 1) = 0LL;
  *((_QWORD *)v26 + 2) = (char *)this + 96;
  v27 = _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
          (_lambda_aec159daf75c9a566e43618f77172940_ *)v31,
          v26);
  std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::operator=<std::default_delete<InputDialCommon::InputDialDeviceObserver>,0>(
    (char *)this + 560,
    v27);
  std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::~unique_ptr<InputDialCommon::InputDialDeviceObserver>(v31);
  if ( (unsigned __int8)std::operator==<InputGlobalToolHandler>((char *)this + 560) )
  {
    v12 = -2147024882;
    v28 = 2147942414LL;
    v23 = 337LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
    return (unsigned int)v12;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(*((InputDialCommon::InputDialDeviceObserver **)this
                                                                                      + 70));
  v12 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v23 = 339LL;
    goto LABEL_42;
  }
  v29 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  return 0LL;
}
