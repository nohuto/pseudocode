/*
 * XREFs of ?SubscribeToServices@UwpWindowEventDispatcher@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@VConnectedStandbyHelper@@$$V@std@@YA?AV?$shared_ptr@VConnectedStandbyHelper@@@0@XZ
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetFakeFailure@CCriticalFailureHandler@@QEBAXPEAJ@Z
 *     ?HandleFailure@CCriticalFailureHandler@@QEBAXPEAJPEBGIPEA_K2@Z
 *     ?Initialize@ConnectedStandbyHelper@@QEAAJPEAUIWindowDispatcherConnectedStandby@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UwpWindowEventDispatcher::SubscribeToServices(
        UwpWindowEventDispatcher *this,
        struct IServiceProvider *a2)
{
  __int64 (*QueryService)(void); // rdi
  int v5; // eax
  CCriticalFailureHandler *v6; // rcx
  HRESULT (__cdecl *v7)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v8; // eax
  CCriticalFailureHandler *v9; // rcx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v11; // rcx
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v13; // rcx
  int v14; // eax
  CCriticalFailureHandler *v15; // rcx
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v17; // eax
  CCriticalFailureHandler *v18; // rcx
  HRESULT (__cdecl *v19)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  CCriticalFailureHandler *v20; // rcx
  int v21; // ebx
  const char *v22; // r9
  __int64 result; // rax
  CCriticalFailureHandler *v24; // rcx
  int v25; // ebx
  IServiceProviderVtbl *lpVtbl; // rax
  int v27; // eax
  CCriticalFailureHandler *v28; // rcx
  int v29; // eax
  CCriticalFailureHandler *v30; // rcx
  HSTRING_HEADER *v31; // rax
  CCriticalFailureHandler *v32; // rcx
  int v33; // ebx
  const char *v34; // r9
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  int v40; // [rsp+20h] [rbp-58h]
  __int64 v41; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v42; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v44; // [rsp+80h] [rbp+8h] BYREF
  __int64 v45; // [rsp+88h] [rbp+10h] BYREF
  __int64 v46; // [rsp+90h] [rbp+18h] BYREF

  QueryService = (__int64 (*)(void))a2->lpVtbl->QueryService;
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 25);
  try
  {
    v5 = QueryService();
    v44 = v5;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v6, &v44);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v5 = v44;
    }
    if ( v5 < 0 )
    {
      if ( v5 != -2147024882 && v5 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v6,
          &v44,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          79);
        v5 = v44;
      }
      if ( v5 < 0 )
      {
        v34 = (const char *)(unsigned int)wil::verify_hresult<long>(v5);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          79LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          v34,
          v40);
      }
    }
    v7 = a2->lpVtbl->QueryService;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 26);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v7)(
           a2,
           &CLSID_ImmersivePlaybackManager,
           &GUID_1fc98738_e0bf_4cb2_9de2_20ab31b23ce4,
           (char *)this + 208);
    v44 = v8;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v9, &v44);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v8 = v44;
    }
    if ( v8 < 0 )
    {
      if ( v8 != -2147024882 && v8 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v9,
          &v44,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          82);
        v8 = v44;
      }
      if ( v8 < 0 )
      {
        v35 = wil::verify_hresult<long>(v8);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          82LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)v35,
          v40);
      }
    }
    v10 = a2->lpVtbl->QueryService;
    v11 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v10)(
      a2,
      &SID_VirtualDesktopManager,
      &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
      (char *)this + 216);
    v12 = a2->lpVtbl->QueryService;
    v13 = *((_QWORD *)this + 28);
    *((_QWORD *)this + 28) = 0LL;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v12)(
            a2,
            &IID_IApplicationPositionPersistence,
            &GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2,
            (char *)this + 224);
    v44 = v14;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v15, &v44);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v14 = v44;
    }
    if ( v14 < 0 )
    {
      if ( v14 != -2147024882 && v14 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v15,
          &v44,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          87);
        v14 = v44;
      }
      if ( v14 < 0 )
      {
        v36 = wil::verify_hresult<long>(v14);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          87LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)v36,
          v40);
      }
    }
    v16 = a2->lpVtbl->QueryService;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 29);
    v17 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
            a2,
            &IID_IAppViewManager,
            &GUID_f81a7068_dd6a_4e0f_89cb_c0040f4c5086,
            (char *)this + 232);
    v44 = v17;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v18, &v44);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v17 = v44;
    }
    if ( v17 < 0 )
    {
      if ( v17 != -2147024882 && v17 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v18,
          &v44,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          88);
        v17 = v44;
      }
      if ( v17 < 0 )
      {
        v37 = wil::verify_hresult<long>(v17);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          88LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)v37,
          v40);
      }
    }
    v45 = 0LL;
    v19 = a2->lpVtbl->QueryService;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v45);
    v21 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v19)(
            a2,
            &IID_IImmersiveSessionIdleDetector,
            &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
            &v45);
    v44 = v21;
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v20, &v44);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v21 = v44;
    }
    if ( v21 >= 0 )
    {
      goto LABEL_42;
    }
    if ( v21 != -2147024882 && v21 != -2144862209 )
    {
      CCriticalFailureHandler::HandleFailure(
        v20,
        &v44,
        L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        93);
      v21 = v44;
    }
    if ( v21 >= 0 )
    {
LABEL_42:
      v25 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v45 + 32LL))(
              v45,
              ((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 128) >> 64),
              (char *)this + 356);
      v44 = v25;
      if ( !CRVPrivate::cfhImmersiveShellStartup )
      {
        CCriticalFailureHandler::GetFakeFailure(v24, &v44);
        CRVPrivate::cfhImmersiveShellStartup = 1;
        v25 = v44;
      }
      if ( v25 >= 0 )
      {
        goto LABEL_50;
      }
      if ( v25 != -2147024882 && v25 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v24,
          &v44,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          95);
        v25 = v44;
      }
      if ( v25 >= 0 )
      {
LABEL_50:
        lpVtbl = a2->lpVtbl;
        v46 = 0LL;
        v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))lpVtbl->QueryService)(
                a2,
                &SID_ImmersiveShellHookService,
                &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
                &v46);
        v44 = v27;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v28, &v44);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v27 = v44;
        }
        if ( v27 < 0 )
        {
          if ( v27 != -2147024882 && v27 != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(
              v28,
              &v44,
              L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              105);
            v27 = v44;
          }
          if ( v27 < 0 )
          {
            v38 = wil::verify_hresult<long>(v27);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              105LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)v38,
              v40);
          }
        }
        v29 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64))(*(_QWORD *)v46 + 24LL))(
                v46,
                &unk_1807ECAB0,
                10LL,
                ((unsigned __int64)this - 48) & -(__int64)(this != (UwpWindowEventDispatcher *)128));
        v44 = v29;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v30, &v44);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v29 = v44;
        }
        if ( v29 < 0 )
        {
          if ( v29 != -2147024882 && v29 != -2144862209 )
          {
            CCriticalFailureHandler::HandleFailure(
              v30,
              &v44,
              L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              123);
            v29 = v44;
          }
          if ( v29 < 0 )
          {
            v39 = wil::verify_hresult<long>(v29);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              123LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)v39,
              (_DWORD)this + 352);
          }
        }
        v31 = (HSTRING_HEADER *)std::make_shared<ConnectedStandbyHelper,>(&v41);
        std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)this + 10, v31);
        if ( v42 )
        {
          std::_Ref_count_base::_Decref(v42);
        }
        v33 = ConnectedStandbyHelper::Initialize(
                *((ConnectedStandbyHelper **)this + 30),
                (struct IWindowDispatcherConnectedStandby *)(((unsigned __int64)this - 88) & -(__int64)(this != (UwpWindowEventDispatcher *)128)));
        v44 = v33;
        if ( !CRVPrivate::cfhImmersiveShellStartup )
        {
          CCriticalFailureHandler::GetFakeFailure(v32, &v44);
          CRVPrivate::cfhImmersiveShellStartup = 1;
          v33 = v44;
        }
        if ( v33 >= 0 )
        {
          goto LABEL_74;
        }
        if ( v33 != -2147024882 && v33 != -2144862209 )
        {
          CCriticalFailureHandler::HandleFailure(
            v32,
            &v44,
            L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            126);
          v33 = v44;
        }
        if ( v33 >= 0 )
        {
LABEL_74:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v46);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            126LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v33);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v46);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
          result = (unsigned int)v33;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          95LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v25);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
        result = (unsigned int)v25;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        93LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v21);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v45);
      result = (unsigned int)v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x82,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v22);
  }
  return result;
}
