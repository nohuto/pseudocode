/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@V_lambda_91842f9e24859bbdd97087287b42827b_@@$0?0PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@EAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@V_lambda_91842f9e24859bbdd97087287b42827b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@V_lambda_91842f9e24859bbdd97087287b42827b_@@$0?0PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@EAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@5673@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_91842f9e24859bbdd97087287b42827b_@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CExperienceManagerAnimationHelper@@QEAA@XZ
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61623694@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeProgressTransition@@@details@wil@@QEAA_NXZ
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@@Z
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnViewEvent(
        RTL_SRWLOCK *this,
        int (__fastcall ***a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int (__fastcall *v8)(ExperienceManagerUtils *, GUID *, __int64 *); // rbx
  __int64 *v9; // rax
  int v10; // eax
  __int64 *v11; // rax
  volatile int *v12; // rdx
  __int64 v13; // rbx
  RTL_SRWLOCK *v14; // rcx
  int v15; // eax
  int LayoutManager; // eax
  __int64 v17; // rdx
  struct IImmersiveLayout *v18; // rbx
  __int64 (__fastcall *v19)(struct IImmersiveLayout *, _QWORD, unsigned __int64, RTL_SRWLOCK *); // rdi
  unsigned int v20; // eax
  int v21; // eax
  struct IImmersiveLayout *v22; // rbx
  __int64 (__fastcall *v23)(struct IImmersiveLayout *, _QWORD, __int128 *); // rdi
  unsigned int v24; // eax
  int (__fastcall *v25)(ExperienceManagerUtils *, GUID *, __int64 *); // rbx
  RTL_SRWLOCK *v26; // rdi
  int v27; // eax
  PVOID v28; // rdi
  __int64 (__fastcall *v29)(PVOID, _QWORD); // rbx
  unsigned int v30; // eax
  int v31; // eax
  int v32; // eax
  HWND Ptr; // rcx
  PVOID v34; // rcx
  int (__fastcall *v35)(ExperienceManagerUtils *, GUID *, __int64 *); // rbx
  __int64 *v36; // rax
  int v37; // eax
  char v38; // di
  unsigned int v39; // r9d
  int (__fastcall *v40)(ExperienceManagerUtils *, GUID *, __int64 *); // rbx
  int v41; // eax
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rdx
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // eax
  __int64 v49; // [rsp+30h] [rbp-39h] BYREF
  struct IImmersiveLayout *v50; // [rsp+38h] [rbp-31h] BYREF
  __int64 v51; // [rsp+40h] [rbp-29h] BYREF
  RTL_SRWLOCK *v52; // [rsp+48h] [rbp-21h] BYREF
  int v53; // [rsp+50h] [rbp-19h] BYREF
  RTL_SRWLOCK *v54; // [rsp+58h] [rbp-11h] BYREF
  GUID v55; // [rsp+60h] [rbp-9h]
  __int64 v56; // [rsp+70h] [rbp+7h]
  __int128 v57; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v53 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v53);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      235LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v53 )
  {
    if ( v53 == 4 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 9))(this);
      v49 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v52, this + 21);
      Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v49, &this[22].Ptr);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v52);
      if ( v49 )
      {
        v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 32LL))(v49);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            282LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v32);
        }
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61623694>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61623694>::GetImpl'::`2'::impl) )
      {
        Ptr = (HWND)this[36].Ptr;
        if ( Ptr )
        {
          this[36].Ptr = 0LL;
          PostMessageW(Ptr, 0x10u, 0LL, 0LL);
        }
      }
      v34 = this[38].Ptr;
      if ( v34 )
      {
        SetEvent(v34);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61623694>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61623694>::GetImpl'::`2'::impl) )
      {
        LOBYTE(this[35].Ptr) = 0;
      }
      v51 = 0LL;
      v35 = **a2;
      v36 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v51);
      v37 = v35((ExperienceManagerUtils *)a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, v36);
      v6 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          311LL,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
        return v6;
      }
      (*(void (__fastcall **)(__int64, PVOID))(*(_QWORD *)v51 + 88LL))(v51, this[31].Ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      return 0LL;
    }
    if ( v53 != 35 )
    {
      return 0LL;
    }
    v38 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeProgressTransition>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OobeProgressTransition>::GetImpl'::`2'::impl) )
    {
      LODWORD(v50) = 0;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                  L"LaunchProgressTransition",
                  v39,
                  (int *)&v50) >= 0 )
      {
        if ( (_DWORD)v50 )
        {
          v38 = 1;
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchProgressTransition",
            0);
        }
      }
    }
    v49 = 0LL;
    LOBYTE(v54) = 0;
    HIDWORD(v54) = 5;
    v55 = GUID_NULL;
    v56 = 0LL;
    v40 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    v41 = v40((ExperienceManagerUtils *)a2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, &v49);
    v42 = retaddr;
    if ( v41 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeProgressTransition>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OobeProgressTransition>::GetImpl'::`2'::impl) )
      {
        if ( v38 )
        {
          goto LABEL_69;
        }
        v44 = CExperienceManagerAnimationHelper::Begin((__int64)&v54, a2);
        if ( v44 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            339LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v44);
        }
        v45 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 24LL))(v49, 1LL);
        if ( v45 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            340LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v45);
        }
        v41 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&v54);
        v42 = retaddr;
        if ( v41 >= 0 )
        {
          goto LABEL_69;
        }
        v43 = 341LL;
      }
      else
      {
        v46 = CExperienceManagerAnimationHelper::Begin((__int64)&v54, a2);
        if ( v46 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            346LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v46);
        }
        v47 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v49 + 24LL))(v49, 1LL);
        if ( v47 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            347LL,
            (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            (const char *)(unsigned int)v47);
        }
        v41 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&v54);
        v42 = retaddr;
        if ( v41 >= 0 )
        {
          goto LABEL_69;
        }
        v43 = 348LL;
      }
    }
    else
    {
      v43 = 332LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v42,
      v43,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v41);
LABEL_69:
    v48 = ((__int64 (__fastcall *)(int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *), _QWORD))(*a2)[43])(
            a2,
            0LL);
    if ( v48 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        353LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v48);
    }
    CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper((CExperienceManagerAnimationHelper *)&v54);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    return 0LL;
  }
  v51 = 0LL;
  v8 = **a2;
  v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v51);
  v10 = v8((ExperienceManagerUtils *)a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, v9);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      239LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v10);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
    return v6;
  }
  v54 = this;
  *(_QWORD *)&v55.Data1 = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
  *(_DWORD *)v55.Data4 = 0;
  *(_DWORD *)&v55.Data4[4] = HIDWORD(v57);
  v11 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_91842f9e24859bbdd97087287b42827b_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_91842f9e24859bbdd97087287b42827b_>(
          (__int64 *)&v52,
          (__int64)&v54);
  v13 = *v11;
  v49 = *v11;
  *v11 = 0LL;
  v14 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      (__int64)v14,
      v12);
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, RTL_SRWLOCK *))(*(_QWORD *)v51 + 80LL))(v51, v13, this + 31);
  v6 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v15);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
    goto LABEL_29;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(
                    (FullscreenCXHExperienceManagerBase *)this,
                    &v50);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v17 = 247LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)LayoutManager);
    goto LABEL_27;
  }
  if ( !LODWORD(this[32].Ptr) )
  {
    v18 = v50;
    v19 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, unsigned __int64, RTL_SRWLOCK *))(*(_QWORD *)v50 + 40LL);
    v20 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
    v21 = v19(v18, v20, (unsigned __int64)&this[15] & -(__int64)(this != 0LL), this + 32);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        250LL,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v21);
    }
  }
  v57 = 0LL;
  v22 = v50;
  v23 = *(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD, __int128 *))(*(_QWORD *)v50 + 56LL);
  v24 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
  LayoutManager = v23(v22, v24, &v57);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v17 = 255LL;
    goto LABEL_26;
  }
  wil::AcquireSRWLockExclusive(&v52, this + 27);
  v25 = **a2;
  v26 = this + 28;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[28]);
  v27 = v25((ExperienceManagerUtils *)a2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, (__int64 *)&this[28]);
  v6 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      258LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v27);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v52);
LABEL_27:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
    goto LABEL_28;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v52);
  LayoutManager = (*(__int64 (__fastcall **)(PVOID, __int128 *))(*(_QWORD *)v26->Ptr + 32LL))(v26->Ptr, &v57);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v17 = 260LL;
    goto LABEL_26;
  }
  v28 = v26->Ptr;
  v29 = *(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)v28 + 40LL);
  v30 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 5))(this);
  LayoutManager = v29(v28, v30);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v17 = 261LL;
    goto LABEL_26;
  }
  LayoutManager = ((__int64 (__fastcall *)(int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *), __int64))(*a2)[43])(
                    a2,
                    4LL);
  v6 = LayoutManager;
  if ( LayoutManager < 0 )
  {
    v17 = 264LL;
    goto LABEL_26;
  }
  v31 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 8))(this);
  if ( v31 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      267LL,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v31);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  return 0LL;
}
