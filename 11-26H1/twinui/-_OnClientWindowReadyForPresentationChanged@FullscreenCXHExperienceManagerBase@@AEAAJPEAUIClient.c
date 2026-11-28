/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18027FD90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180051638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F4E14 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1thread@std@@QEAA@XZ @ 0x18027BAC4 (--1thread@std@@QEAA@XZ.c)
 *     std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_ @ 0x18027E494 (std--thread--thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2c1fb04def72f7907c22ea3df1038b5e___ @ 0x18027E5CC (Windows--Internal--ComTaskPool--QueueTask__lambda_2c1fb04def72f7907c22ea3df1038b5e___.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61623694@@@details@wil@@QEAA_NXZ @ 0x180280288 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61623694@@@details@wil@@QEAA_NXZ.c)
 *     ?join@thread@std@@QEAAXXZ @ 0x180280440 (-join@thread@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged(
        FullscreenCXHExperienceManagerBase *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  const char *v12; // r9
  const char *v13; // r9
  __int64 v14; // rcx
  char v15; // bl
  __int128 *v16; // rax
  __int128 v17; // xmm1
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-30h] BYREF
  __int64 v20[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v21; // [rsp+38h] [rbp-18h] BYREF
  HWND v22; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char v24; // [rsp+80h] [rbp+30h] BYREF
  HWND hWnd; // [rsp+88h] [rbp+38h] BYREF

  v24 = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v24);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( v24 )
  {
    v19 = 0LL;
    v8 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v9 = v8(
           (struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)a2,
           &GUID_9230a21d_831d_414f_87f1_f0131a16a75a,
           &v19);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 368LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      return v6;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, 0LL);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 369LL;
      goto LABEL_9;
    }
    hWnd = 0LL;
    v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *), HWND *))(*a2)[6])(
            a2,
            &hWnd);
    if ( v11 >= 0 )
    {
      if ( !SetPropW(hWnd, L"IHM_AutoInvokeKeyboard", HANDLE_FLAG_INHERIT) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x177,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v12);
      if ( !SetPropW(hWnd, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x178,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x175,
        (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)v11);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61623694>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61623694>::GetImpl'::`2'::impl) )
    {
      v15 = *((_BYTE *)this + 280);
      *((_BYTE *)this + 280) = 1;
      if ( !v15 )
      {
        if ( *((_DWORD *)this + 68) )
          std::thread::join((FullscreenCXHExperienceManagerBase *)((char *)this + 264));
        ResetEvent(*((HANDLE *)this + 38));
        *(_QWORD *)&v21 = this;
        *((_QWORD *)&v21 + 1) = hWnd;
        v16 = (__int128 *)std::thread::thread__lambda_0cd68e455021265fb6ab02d509bbe74a__0_((__int64)v20, &v21);
        if ( *((_DWORD *)this + 68) )
        {
          v16 = (__int128 *)_o_terminate();
          __debugbreak();
        }
        v17 = *v16;
        *v16 = 0LL;
        *(_OWORD *)((char *)this + 264) = v17;
        std::thread::~thread((std::thread *)v20);
      }
    }
    else if ( !*((_QWORD *)this + 36) )
    {
      *(_QWORD *)&v21 = this;
      *((_QWORD *)&v21 + 1) = (char *)this + 304;
      v22 = hWnd;
      Windows::Internal::ComTaskPool::QueueTask__lambda_2c1fb04def72f7907c22ea3df1038b5e___(v14, (__int64)&v21);
    }
    v20[0] = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&v21, (RTL_SRWLOCK *)this + 21);
    Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(v20, (_QWORD *)this + 22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v21);
    if ( v20[0] )
    {
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20[0] + 24LL))(v20[0]);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D4,
          (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  return 0LL;
}
