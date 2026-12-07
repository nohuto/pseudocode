/*
 * XREFs of ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@V_lambda_e43dc2e1fa0304aa9de44a3a56da83c1_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_e43dc2e1fa0304aa9de44a3a56da83c1_@@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YAJPEAPEAUIHostedApplication@@AEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QEAPEAUIPrivilegedWindowOwnershipOperations@@@Z
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1HandleViewCreated@ApplicationHostTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEBA_NXZ
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HandleViewCreated@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall HostedApplicationExperienceManager::HandleViewCreated(
        RTL_SRWLOCK *this,
        RTL_SRWLOCK *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  __int64 (__fastcall *v6)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  __int64 v25; // rdx
  int started; // eax
  __int64 (__fastcall *v27)(RTL_SRWLOCK *, HSTRING *); // rbx
  int v28; // eax
  void *v29; // rbx
  __int64 (__fastcall *v30)(void *, PCWSTR, __int128 *); // rsi
  PCWSTR StringRawBuffer; // rax
  int v32; // eax
  int v33; // eax
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h] BYREF
  void *v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v39; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  HostedApplication *v41; // [rsp+60h] [rbp-A0h] BYREF
  struct IPrivilegedWindowOwnershipOperations *Ptr; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v46[2]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v47; // [rsp+90h] [rbp-70h] BYREF
  RTL_SRWLOCK *v48; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v49[2]; // [rsp+A8h] [rbp-58h] BYREF
  char v50; // [rsp+B8h] [rbp-48h]
  __int128 v51; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING_HEADER v53; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v54[42]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v48 = a2;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v54,
    (__int64)"HandleViewCreated");
  v54[0] = (volatile signed __int32 *)&ApplicationHostTelemetry::HandleViewCreated::`vftable';
  ApplicationHostTelemetry::HandleViewCreated::StartActivity((ApplicationHostTelemetry::HandleViewCreated *)v54);
  v49[1] = a2;
  v50 = 1;
  v35 = 0LL;
  v6 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, __int64 *))(*(_QWORD *)a3 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v7 = v6(a3, &v35);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      953LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  v36 = v35;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v36);
  v39 = 0;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v53, (const WCHAR **)off_18040A8E0);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v36,
          (HSTRING)v9[1].Reserved.Reserved1,
          v10,
          &v39);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      956LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  v38 = 0LL;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Ptr, this + 26);
  HostedApplicationExperienceManager::GetContextForId((__int64)this, v46, v39);
  if ( std::operator==<InputGlobalToolHandler>(v46) )
  {
    v8 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      963LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80070490LL);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v46);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  v12 = v46[0];
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(v46[0] + 40LL), (__int64)a2);
  v13 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)v46);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v38, (_QWORD *)(v13 + 8));
  *(_QWORD *)&v47 = HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged;
  DWORD2(v47) = 0;
  v51 = v47;
  *(_QWORD *)&v47 = this;
  v14 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_((__int64)&v53, &v47, &v51);
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_e43dc2e1fa0304aa9de44a3a56da83c1_>(
    (volatile int **)&v47,
    v14);
  v45 = 0LL;
  v15 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))a2->Ptr;
  v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v45);
  v17 = v15(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, v16);
  v8 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      980LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v46);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v45 + 80LL))(v45, v47, v12 + 56);
  v8 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      981LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v46);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v46);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&Ptr);
  v41 = 0LL;
  Ptr = (struct IPrivilegedWindowOwnershipOperations *)this[34].Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  v19 = Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
          &v41,
          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&v48,
          &Ptr);
  v8 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      989LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  v37 = 0LL;
  v20 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
          (CMarshaledInterface *)&v38,
          &v37);
  v8 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      991LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  v21 = (*(__int64 (__fastcall **)(void *, HostedApplication *))(*(_QWORD *)v37 + 72LL))(v37, v41);
  v8 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      992LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    goto LABEL_37;
  }
  v43 = 0;
  v22 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v37 + 96LL))(v37, &v43);
  if ( v22 >= 0 )
  {
    if ( v43 )
    {
      HostedApplicationExperienceManager::BoostViewPriority(
        retaddr,
        (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2);
      wil::AcquireSRWLockExclusive(&v48, this + 26);
      HostedApplicationExperienceManager::GetContextForId((__int64)this, v46, v39);
      if ( std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool(v46) )
      {
        *(_BYTE *)(v46[0] + 65LL) = 1;
      }
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v46);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v48);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      995LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
  }
  v44 = 0;
  v23 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v37 + 104LL))(v37, &v44);
  v24 = retaddr;
  if ( v23 >= 0 )
  {
    if ( !v44 )
    {
      goto LABEL_30;
    }
    started = HostedApplicationExperienceManager::_StartActivationTimeoutPolicy(
                this,
                v39,
                (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2);
    if ( started >= 0 )
    {
      goto LABEL_30;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1013LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)started);
    v23 = HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(this, v39);
    v24 = retaddr;
    if ( v23 >= 0 )
    {
      goto LABEL_30;
    }
    v25 = 1015LL;
  }
  else
  {
    v25 = 1010LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v24,
    v25,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v23);
LABEL_30:
  string = 0LL;
  v27 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING *))*((_QWORD *)a2->Ptr + 7);
  WindowsDeleteString(0LL);
  string = 0LL;
  v28 = v27(a2, &string);
  v8 = v28;
  if ( v28 >= 0 )
  {
    v52 = 0LL;
    v29 = v37;
    v30 = *(__int64 (__fastcall **)(void *, PCWSTR, __int128 *))(*(_QWORD *)v37 + 24LL);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v32 = v30(v29, StringRawBuffer, &v52);
    v8 = v32;
    if ( v32 >= 0 )
    {
      v49[0] = 0LL;
      v33 = (*(__int64 (__fastcall **)(void *, const WCHAR *, _QWORD, _QWORD *))(*(_QWORD *)v37 + 32LL))(
              v37,
              &pszDefault,
              0LL,
              v49);
      v8 = v33;
      if ( v33 >= 0 )
      {
        wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v54);
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1033LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v33);
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1025LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v32);
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1023LL,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))a2->Ptr + 43))(a2, 0LL);
  }
LABEL_37:
  ApplicationHostTelemetry::HandleViewCreated::~HandleViewCreated(v54);
  return v8;
}
