/*
 * XREFs of ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@V_lambda_912dc39618473aaf71656969ca3de2b8_@@$0?0PEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUICortanaShownEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@2345@@Internal@Foundation@Windows@@PEAUICortanaShownEventArgs@Experience@Shell@24@@Foundation@Windows@@EAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUICortanaShownEventArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_912dc39618473aaf71656969ca3de2b8_@@@Z
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_be35315f6ed95915678d8829dcc216bb_@@$0?0PEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@2345@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_be35315f6ed95915678d8829dcc216bb_@@@Z
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CPenWorkspaceExperienceManager::RuntimeClassInitialize(
        CPenWorkspaceExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // rdi
  HSTRING v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v9; // r8
  int HostExperiencePriorityManipulator; // eax
  HSTRING_HEADER *v11; // rax
  __int64 v12; // r8
  unsigned int v13; // r9d
  int v14; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v16; // eax
  int v17; // eax
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v19; // eax
  int v20; // eax
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v22)(_QWORD, GUID *, char *); // rdi
  int v23; // eax
  HRESULT (__cdecl *v24)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v25; // eax
  HRESULT (__cdecl *v26)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v27; // eax
  HRESULT (__cdecl *v28)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v29; // eax
  __int64 v30; // r8
  HSTRING v31; // rsi
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, HSTRING, _QWORD); // rdi
  int v34; // eax
  _QWORD *v35; // rsi
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v37)(_QWORD, GUID *, char *); // rdi
  int v38; // eax
  __int64 v39; // rbx
  void *v40; // rax
  int v41; // eax
  unsigned int v42; // edi
  __int64 v43; // rdi
  void *v44; // rax
  int v45; // eax
  unsigned int v46; // esi
  int v47; // eax
  __int64 v48; // rdi
  int (__fastcall *v49)(__int64, GUID *, GUID *, __int64 *); // rbx
  __int64 *v50; // rax
  _QWORD *v51; // rsi
  __int64 v52; // rbx
  int (__fastcall *v53)(__int64, GUID *, char *); // rdi
  int v54; // eax
  int v55; // eax
  __int64 (__fastcall ***v56)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-59h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v58; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, char *); // [rsp+48h] [rbp-41h] BYREF
  __int64 v60[2]; // [rsp+50h] [rbp-39h] BYREF
  char v61; // [rsp+60h] [rbp-29h]
  int v62; // [rsp+64h] [rbp-25h]
  __int64 v63; // [rsp+68h] [rbp-21h]
  HSTRING_HEADER v64; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v65; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  HSTRING v67; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v60[1] = (__int64)this;
  v61 = 1;
  v4 = (CPenWorkspaceExperienceManager *)((char *)this + 144);
  v67 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v5 = v67;
  v65 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v64,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v6 = CSingleViewShellExperience::RuntimeClassInitialize(
         v4,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v65,
         v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      527LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 17,
                                        v9);
  v7 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      528LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE48);
  v14 = CSingleViewShellExperience::AddTestAumid(v4, (HSTRING)v11[1].Reserved.Reserved1, v12, v13);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      529LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 57);
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          (char *)this + 456);
  v7 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      533LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  v17 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 57) + 32LL))(
          *((_QWORD *)this + 57),
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 24),
          (char *)this + 464);
  v7 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      535LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  v56 = 0LL;
  v18 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
  v19 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))v18)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &v56);
  v7 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      538LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  v20 = (*v56)[3](v56, (GUID *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 56)), (char *)this + 584);
  v7 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      539LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v56;
  v22 = **v56;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 72);
  v23 = v22(v21, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, (char *)this + 576);
  v7 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      540LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  v24 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  v25 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v24)(
          a2,
          &GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8,
          &GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8,
          (char *)this + 512);
  v7 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      542LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
    CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)((char *)this + 40));
    return v7;
  }
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 14, (__int64)this);
  v61 = 0;
  qword_1804DF348 = this;
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 70, (__int64)a2);
  v26 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 77);
  v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v26)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 616);
  v7 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      550LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
    return v7;
  }
  v58 = 0LL;
  v28 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
  v29 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v28)(
          a2,
          &unk_180439390,
          &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
          &v58);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      553LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
  }
  if ( v58 )
  {
    v59 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
      1u,
      v30);
    pulDeviceFamily[0] = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
    if ( pulDeviceFamily[0] == 3 || pulDeviceFamily[0] == 9 )
    {
      v67 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.SearchApp",
        0x2Bu,
        0x2Au);
      v31 = v67;
      v67 = 0LL;
    }
    else
    {
      v65 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v64,
        L"Windows.Internal.ShellExperience.Cortana",
        0x29u,
        0x28u);
      v31 = v65;
      v65 = 0LL;
    }
    v32 = v58;
    v33 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v58 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
    v34 = v33(v32, v31, &v59);
    v7 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        570LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v34);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
      return v7;
    }
    v35 = (_QWORD *)((char *)this + 632);
    v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v59;
    v37 = **v59;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
    v38 = v37(v36, &GUID_cc9f58c7_f178_47ce_b78c_6c5f88e13931, (char *)this + 632);
    v7 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        571LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
      return v7;
    }
    v64.Reserved.Reserved1 = this;
    *(_QWORD *)&v64.Reserved.Reserved2[8] = CPenWorkspaceExperienceManager::OnCortanaShown;
    *(_DWORD *)&v64.Reserved.Reserved2[16] = 0;
    *(_DWORD *)&v64.Reserved.Reserved2[20] = v62;
    v39 = 0LL;
    v40 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)pulDeviceFamily = v40;
    if ( v40 )
    {
      v39 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaExperienceManager *>,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>::*)(Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,_lambda_912dc39618473aaf71656969ca3de2b8_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,_lambda_912dc39618473aaf71656969ca3de2b8_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
              (__int64)v40,
              (__int64)&v64);
      *(_QWORD *)pulDeviceFamily = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)pulDeviceFamily);
    v63 = v39;
    v41 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v35 + 184LL))(*v35, v39, (char *)this + 640);
    v42 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        574LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v41);
      if ( v39 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
      return v42;
    }
    v64.Reserved.Reserved1 = this;
    *(_QWORD *)&v64.Reserved.Reserved2[8] = CPenWorkspaceExperienceManager::OnCortanaHidden;
    *(_DWORD *)&v64.Reserved.Reserved2[16] = 0;
    *(_DWORD *)&v64.Reserved.Reserved2[20] = v62;
    v43 = 0LL;
    v44 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)pulDeviceFamily = v44;
    if ( v44 )
    {
      v43 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaExperienceManager *>,IInspectable *>::*)(Windows::Internal::Shell::Experience::ICortanaExperienceManager *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_be35315f6ed95915678d8829dcc216bb_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,IInspectable *>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_be35315f6ed95915678d8829dcc216bb_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,IInspectable *>(
              (__int64)v44,
              (__int64)&v64);
      *(_QWORD *)pulDeviceFamily = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)pulDeviceFamily);
    *(_QWORD *)pulDeviceFamily = v43;
    v45 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v35 + 200LL))(*v35, v43, (char *)this + 648);
    v46 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        577LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v45);
      if ( v43 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      if ( v39 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
      return v46;
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    if ( v39 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v59);
  }
  v47 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
  v7 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      580LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v47);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
    return v7;
  }
  v60[0] = 0LL;
  v48 = *((_QWORD *)this + 74);
  v49 = *(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v48 + 24LL);
  v50 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(v60);
  if ( v49(v48, &CLSID_PenMenuSystemTrayManager, &GUID_00000000_0000_0000_c000_000000000046, v50) >= 0 )
  {
    v51 = (_QWORD *)((char *)this + 672);
    v52 = v60[0];
    v53 = **(int (__fastcall ***)(__int64, GUID *, char *))v60[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 84);
    if ( v53(v52, &GUID_caf82023_17f0_4274_807c_4bbd54d74b14, (char *)this + 672) >= 0 )
    {
      v54 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v51 + 32LL))(
              *v51,
              ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
      v7 = v54;
      if ( v54 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          587LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v54);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v60);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
        return v7;
      }
      v55 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v51 + 24LL))(*v51, 0LL);
      if ( v55 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          588LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v55);
      }
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v60);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v56);
  return 0LL;
}
