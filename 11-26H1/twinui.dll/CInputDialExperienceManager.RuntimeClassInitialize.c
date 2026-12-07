/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     InputDialExperienceManager_CreateInstance
 * Callees:
 *     ??$?4U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@$0A@@?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rcx
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HRESULT v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT v13; // eax
  __int64 v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, void *, GUID *, ExperienceManagerUtils **); // rbx
  int HostExperiencePriorityManipulator; // eax
  __int64 v19; // rdx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v20; // r8
  int v21; // eax
  _QWORD *v22; // rax
  void **v23; // rax
  __int64 v24; // r9
  ExperienceManagerUtils *v25; // rcx
  ExperienceManagerUtils *v26; // [rsp+30h] [rbp-29h] BYREF
  void *v27[2]; // [rsp+38h] [rbp-21h] BYREF
  HSTRING_HEADER v28; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v29; // [rsp+60h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    294,
    "RuntimeClassInitialize");
  if ( *((struct IServiceProvider **)this + 47) != a2 )
  {
    if ( a2 )
    {
      ((void (__fastcall *)(struct IServiceProvider *))a2->lpVtbl->AddRef)(a2);
    }
    v4 = *((_QWORD *)this + 47);
    *((_QWORD *)this + 47) = a2;
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  string = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.InputDial", 0x2Au, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
  }
  v6 = string;
  v29 = 0LL;
  v7 = WindowsCreateStringReference(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", 0x37u, &v28, &v29);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
  }
  v8 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CInputDialExperienceManager *)((char *)this + 120),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v29,
         v6);
  if ( v8 < 0 )
  {
    v9 = 302LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 336);
  if ( v8 < 0 )
  {
    v9 = 306LL;
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 42) + 32LL))(
         *((_QWORD *)this + 42),
         (char *)this + 40,
         (char *)this + 344);
  if ( v8 < 0 )
  {
    v9 = 308LL;
    goto LABEL_12;
  }
  v12 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 44);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         (char *)this + 352);
  if ( v8 < 0 )
  {
    v9 = 317LL;
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, char *, char *))(**((_QWORD **)this + 44) + 24LL))(
         *((_QWORD *)this + 44),
         &unk_18041E5A8,
         3LL,
         (char *)this + 48,
         (char *)this + 360);
  if ( v8 < 0 )
  {
    v9 = 318LL;
    goto LABEL_12;
  }
  v8 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v8 < 0 )
  {
    v9 = 320LL;
    goto LABEL_12;
  }
  v8 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v8 < 0 )
  {
    v9 = 322LL;
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 53) + 24LL))(
         *((_QWORD *)this + 53),
         (char *)this + 32,
         (char *)this + 440);
  if ( v8 < 0 )
  {
    v9 = 323LL;
    goto LABEL_12;
  }
  v29 = 0LL;
  v13 = WindowsCreateStringReference(L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App", 0x2Bu, &v28, &v29);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
  }
  v8 = CSingleViewShellExperience::AddTestAumid((CInputDialExperienceManager *)((char *)this + 120), v29, v14, v15);
  if ( v8 < 0 )
  {
    v9 = 326LL;
    goto LABEL_12;
  }
  v26 = 0LL;
  v16 = *((_QWORD *)this + 47);
  v17 = *(__int64 (__fastcall **)(__int64, void *, GUID *, ExperienceManagerUtils **))(*(_QWORD *)v16 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
  HostExperiencePriorityManipulator = v17(v16, &unk_18041E598, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, &v26);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v19 = 329LL;
LABEL_42:
    v24 = (unsigned int)HostExperiencePriorityManipulator;
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v26,
                                        (CInputDialExperienceManager *)((char *)this + 112),
                                        v20);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v19 = 330LL;
    goto LABEL_42;
  }
  v21 = InputDialMenuStateModel::CleanUpAndNotifyClients(*((InputDialMenuStateModel **)this + 49));
  if ( v21 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      334LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
  }
  v22 = operator new(24LL);
  v27[1] = v22;
  *(_DWORD *)v22 = 0;
  v22[1] = 0LL;
  v22[2] = (char *)this + 96;
  v23 = (void **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                   (_lambda_aec159daf75c9a566e43618f77172940_ *)v27,
                   (struct CSearchSuggestionsProvider *)v22);
  std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::operator=<std::default_delete<InputDialCommon::InputDialDeviceObserver>,0>(
    (void **)this + 70,
    v23);
  std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::~unique_ptr<InputDialCommon::InputDialDeviceObserver>(v27);
  if ( std::operator==<InputGlobalToolHandler>((_QWORD *)this + 70) )
  {
    v8 = -2147024882;
    v24 = 2147942414LL;
    v19 = 337LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)v24);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    return (unsigned int)v8;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(*((InputDialCommon::InputDialDeviceObserver **)this
                                                                                      + 70));
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v19 = 339LL;
    goto LABEL_42;
  }
  v25 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return 0LL;
}
