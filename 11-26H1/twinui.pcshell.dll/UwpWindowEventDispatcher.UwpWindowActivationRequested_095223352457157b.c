/*
 * XREFs of ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 * Callers:
 *     ?ImmersiveWindowCreated@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivationRequestedEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VViewEventArgsForNavigationRequest@@UIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@$$T@Details@WRL@Microsoft@@YAJPEAPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@$$QEA$$T@Z
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnWindowAdded@PEBGI@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG$$QEAI@Z
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??1WindowEventDispatcher_AppViewActivationRequested@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ??1WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddPendingActivationResume@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?CollectOriginalValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CompareNewValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?FireEvents@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAV2@PEAUIUwpWindowWrapperInternal@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@WindowEventDispatcher_AppViewActivationRequested@ViewManagerInteropTraceLogging@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=38 #try_helpers=1
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowActivationRequested(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        struct Windows::Internal::ApplicationModel::WindowManagement::IActivationRequestedEventArgs *a3)
{
  const WCHAR *v4; // r13
  int v6; // eax
  RTL_SRWLOCK *v7; // rdi
  RTL_SRWLOCK *v8; // r14
  int v9; // esi
  std::_Ref_count_base *v10; // rbx
  std::_Ref_count_base **Ptr; // r12
  __int64 v12; // rax
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rsi
  std::_Ref_count_base *v16; // r12
  int v17; // eax
  int v18; // eax
  char *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r12
  RTL_SRWLOCK *v22; // rax
  _QWORD *v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  int v26; // eax
  int v27; // eax
  void *v28; // r12
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, _QWORD, void **); // rsi
  _QWORD *v33; // rcx
  int v34; // eax
  _DWORD *v35; // rdi
  __int64 v37; // rax
  int v38; // eax
  int v39; // eax
  RTL_SRWLOCK *v40; // r13
  __int64 v41; // rax
  __int64 v42; // rdi
  __int64 (__fastcall *v43)(__int64, _QWORD, __int64, void **); // rsi
  void *v44; // rcx
  int v45; // eax
  Windows::Internal::ApplicationModel::WindowManagement *v46; // rcx
  void *v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rdi
  __int64 (__fastcall *v50)(__int64, _QWORD, __int64, void **); // rsi
  void *v51; // rcx
  int v52; // eax
  struct UwpWindowEventDispatcher *v53; // rdi
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  const char *v58; // r9
  int v59; // [rsp+20h] [rbp-288h]
  void *v60; // [rsp+30h] [rbp-278h] BYREF
  unsigned int v61; // [rsp+38h] [rbp-270h] BYREF
  __int64 v62; // [rsp+40h] [rbp-268h] BYREF
  WCHAR *v63; // [rsp+48h] [rbp-260h] BYREF
  _QWORD *v64; // [rsp+50h] [rbp-258h] BYREF
  int v65; // [rsp+58h] [rbp-250h] BYREF
  int v66; // [rsp+5Ch] [rbp-24Ch] BYREF
  __int64 v67; // [rsp+60h] [rbp-248h] BYREF
  RTL_SRWLOCK *v68; // [rsp+68h] [rbp-240h]
  std::_Ref_count_base *v69; // [rsp+70h] [rbp-238h] BYREF
  RTL_SRWLOCK *v70; // [rsp+78h] [rbp-230h]
  struct UwpWindowEventDispatcher *v71; // [rsp+80h] [rbp-228h]
  std::_Ref_count_base *v72; // [rsp+88h] [rbp-220h]
  __int64 v73; // [rsp+90h] [rbp-218h] BYREF
  std::_Ref_count_base *v74; // [rsp+98h] [rbp-210h]
  RTL_SRWLOCK *v75; // [rsp+A0h] [rbp-208h]
  __int64 v76; // [rsp+A8h] [rbp-200h] BYREF
  char v77[8]; // [rsp+B0h] [rbp-1F8h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-1F0h]
  __int64 v79; // [rsp+C0h] [rbp-1E8h]
  int v80; // [rsp+C8h] [rbp-1E0h]
  char v81; // [rsp+CCh] [rbp-1DCh]
  int v82; // [rsp+D0h] [rbp-1D8h]
  char v83; // [rsp+D4h] [rbp-1D4h]
  int v84; // [rsp+D8h] [rbp-1D0h]
  char v85; // [rsp+DCh] [rbp-1CCh]
  int v86; // [rsp+E0h] [rbp-1C8h]
  char v87; // [rsp+E4h] [rbp-1C4h]
  int v88; // [rsp+E8h] [rbp-1C0h]
  char v89; // [rsp+ECh] [rbp-1BCh]
  RTL_SRWLOCK *v90; // [rsp+F0h] [rbp-1B8h]
  __int128 v91; // [rsp+100h] [rbp-1A8h]
  void **v92; // [rsp+110h] [rbp-198h] BYREF
  _BYTE v93[272]; // [rsp+118h] [rbp-190h] BYREF
  volatile signed __int32 *v94; // [rsp+228h] [rbp-80h] BYREF
  _BYTE v95[24]; // [rsp+230h] [rbp-78h] BYREF
  int v96; // [rsp+248h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v4 = a2;
  v70 = this;
  v68 = this;
  v71 = (struct UwpWindowEventDispatcher *)this;
  v63 = (WCHAR *)a2;
  LODWORD(v62) = 0;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v92,
    (__int64)"WindowEventDispatcher_AppViewActivationRequested");
  v92 = &ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::`vftable';
  ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::StartActivity((ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested *)&v92);
  if ( !LOBYTE(this[64].Ptr) )
  {
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v92,
      -2144927436);
LABEL_49:
    v92 = &ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::`vftable';
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v92);
    if ( v96 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v95);
    }
    wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v94);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v93);
    return 0LL;
  }
  v65 = 0;
  v6 = (*(__int64 (__fastcall **)(const WCHAR *, int *))(*(_QWORD *)v4 + 48LL))(v4, &v65);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      837LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v6,
      v59);
  }
  v67 = 0LL;
  if ( a3 )
  {
    v37 = *(_QWORD *)a3;
    v67 = 0LL;
    v38 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IActivationRequestedEventArgs *, __int64 *))(v37 + 48))(
            a3,
            &v67);
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        842LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v38,
        v59);
    }
  }
  v91 = 0LL;
  v69 = 0LL;
  v7 = this + 61;
  v90 = this + 61;
  v8 = this + 61;
  AcquireSRWLockExclusive(this + 61);
  v75 = this + 61;
  v9 = v65;
  v10 = 0LL;
  v72 = 0LL;
  LODWORD(v62) = 2;
  Ptr = (std::_Ref_count_base **)this[48].Ptr;
  v12 = *((_QWORD *)v71 + 49);
  v73 = v12;
  while ( Ptr != (std::_Ref_count_base **)v12 )
  {
    if ( *(_DWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, void **))(*(_QWORD *)*Ptr + 288LL))(*Ptr, &v60) == v9 )
    {
      v13 = *Ptr;
      v10 = v13;
      v72 = *Ptr;
      if ( v13 )
      {
        (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v13 + 8LL))(v13);
      }
      break;
    }
    ++Ptr;
    v12 = v73;
  }
  v69 = v10;
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      852LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)0x8007139FLL,
      v59);
  }
  v14 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64 *))(*(_QWORD *)v10 + 264LL))(v10, &v73);
  v15 = *(_QWORD *)v14;
  v72 = *(std::_Ref_count_base **)(v14 + 8);
  v16 = v72;
  *(_QWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 8) = 0LL;
  *(_QWORD *)&v91 = v15;
  *((_QWORD *)&v91 + 1) = v16;
  if ( v74 )
  {
    std::_Ref_count_base::_Decref(v74);
  }
  v17 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, __int64))(*(_QWORD *)v10 + 152LL))(v10, v67);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      856LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v17,
      v59);
  }
  if ( v7 )
  {
    ReleaseSRWLockExclusive(v7);
  }
  if ( !(*(unsigned __int8 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 464LL))(v10) )
  {
    v73 = 0LL;
    v62 = 0LL;
    v55 = Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForNavigationRequest,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs,std::nullptr_t>(
            &v62,
            &v73);
    if ( v55 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        866LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v55,
        v59);
    }
    try
    {
      wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v69,
        &v73);
      v60 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
      v56 = AgileGitPtr::CopyLocal((AgileGitPtr *)(v15 + 24), &GUID_c1659867_0cf6_5f3b_99df_4f036280926c, &v60);
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          872LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v56,
          v59);
      }
      v57 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v60 + 24LL))(v60, v73, v62);
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          874LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v57,
          v59);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v73);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x36C,
        (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        v58);
      v16 = (std::_Ref_count_base *)*((_QWORD *)&v91 + 1);
      v72 = (std::_Ref_count_base *)*((_QWORD *)&v91 + 1);
      v10 = v69;
      v7 = v90;
      v8 = v90;
      v4 = v63;
      v70 = v68;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v62);
  }
  v61 = 0;
  v18 = (*(__int64 (__fastcall **)(const WCHAR *, unsigned int *))(*(_QWORD *)v4 + 56LL))(v4, &v61);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      880LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
      (const char *)(unsigned int)v18,
      v59);
  }
  if ( v61 )
  {
    v64 = 0LL;
    v19 = (char *)v70[40].Ptr;
    v75 = (RTL_SRWLOCK *)v19;
    if ( v19 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 8LL))(v19);
    }
    v20 = (*(__int64 (__fastcall **)(char *, WCHAR **))(*(_QWORD *)v19 + 48LL))(v19, &v63);
    v21 = *(_QWORD *)v20;
    v22 = *(RTL_SRWLOCK **)(**(_QWORD **)v20 + 80LL);
    v68 = v22;
    v23 = v64;
    v64 = 0LL;
    if ( v23 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v23 + 16LL))(v23, *v23);
      v22 = v68;
    }
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **))v22)(v21, v61, &v64);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        885LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v24,
        v59);
    }
    if ( v63 )
    {
      (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v63 + 16LL))(v63);
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v19 + 16LL))(v19);
    v68 = 0LL;
    v25 = *v64;
    v60 = 0LL;
    v26 = (*(__int64 (__fastcall **)(_QWORD *, void **))(v25 + 48))(v64, &v60);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        454LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\common.h",
        (const char *)(unsigned int)v26,
        v59);
    }
    LODWORD(v62) = 0;
    v27 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v60 + 56LL))(v60, &v62);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        460LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\common.h",
        (const char *)(unsigned int)v27,
        v59);
    }
    v28 = v60;
    v68 = (RTL_SRWLOCK *)v60;
    v77[0] = 0;
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0;
    v81 = 0;
    v82 = 0;
    v83 = 0;
    v84 = 6;
    v85 = 0;
    v86 = 0;
    v87 = 0;
    v88 = 0;
    v89 = 0;
    wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v69,
      &v76);
    v66 = 0;
    v29 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v76 + 352LL))(v76, &v66);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        896LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v29,
        v59);
    }
    if ( v66 )
    {
      AcquireSRWLockExclusive(v7);
      v75 = v7;
      UwpWindowEventDispatcher::WindowIdChangedEventHelper::CollectOriginalValues(
        (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v77,
        v10);
      v54 = (*(__int64 (__fastcall **)(std::_Ref_count_base *, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v10 + 200LL))(
              v10,
              v64,
              v61,
              0LL);
      if ( v54 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          909LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v54,
          v59);
      }
      UwpWindowEventDispatcher::WindowIdChangedEventHelper::CompareNewValues(
        (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v77,
        v10);
      if ( v7 )
      {
        ReleaseSRWLockExclusive(v7);
      }
      v60 = 0LL;
      LODWORD(v62) = 0;
      v39 = (*(__int64 (__fastcall **)(const WCHAR *, __int64 *))(*(_QWORD *)v4 + 120LL))(v4, &v62);
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          918LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v39,
          v59);
      }
      if ( (_DWORD)v62 == 1 )
      {
        v40 = v70;
        v41 = (*(__int64 (__fastcall **)(PVOID, WCHAR **))(*(_QWORD *)v70[40].Ptr + 48LL))(v70[40].Ptr, &v63);
        v42 = *(_QWORD *)v41;
        v43 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, void **))(**(_QWORD **)v41 + 136LL);
        v44 = v60;
        v60 = 0LL;
        if ( v44 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v44 + 16LL))(v44);
        }
        v45 = v43(v42, v61, 1LL, &v60);
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            921LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v45,
            v59);
        }
        v46 = (Windows::Internal::ApplicationModel::WindowManagement *)v63;
        if ( v63 )
        {
          (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v63 + 16LL))(v63);
        }
        if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(v46)
          || (*(unsigned int (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 224LL))(v10) == 1 )
        {
          v47 = v60;
          v60 = 0LL;
          if ( v47 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v47 + 16LL))(v47);
          }
          v48 = (*(__int64 (__fastcall **)(PVOID, WCHAR **))(*(_QWORD *)v40[40].Ptr + 40LL))(v40[40].Ptr, &v63);
          v49 = *(_QWORD *)v48;
          v50 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, void **))(**(_QWORD **)v48 + 224LL);
          v51 = v60;
          v60 = 0LL;
          if ( v51 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v51 + 16LL))(v51);
          }
          v52 = v50(v49, v61, 1LL, &v60);
          if ( v52 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              927LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v52,
              v59);
          }
          if ( v63 )
          {
            (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v63 + 16LL))(v63);
          }
        }
        v53 = v71;
      }
      else
      {
        v53 = v71;
        UwpWindowEventDispatcher::AddPendingActivationResume((RTL_SRWLOCK *)v71, (volatile int *)v10, v61);
      }
      if ( v60 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v60 + 16LL))(v60);
      }
      if ( v77[0] )
      {
        UwpWindowEventDispatcher::WindowIdChangedEventHelper::FireEvents(
          (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v77,
          v53,
          (__int64 (__fastcall ***)(struct IUwpWindowWrapperInternal *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))v10);
      }
    }
    else
    {
      v60 = 0LL;
      v30 = (*(__int64 (__fastcall **)(PVOID, WCHAR **))(*(_QWORD *)v70[40].Ptr + 48LL))(v70[40].Ptr, &v63);
      v31 = *(_QWORD *)v30;
      v32 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(**(_QWORD **)v30 + 56LL);
      v33 = v60;
      v60 = 0LL;
      if ( v33 )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v33 + 16LL))(v33, *v33);
      }
      v34 = v32(v31, v61, &v60);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          902LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v34);
      }
      if ( v63 )
      {
        (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v63 + 16LL))(v63);
      }
      if ( v60 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v60 + 16LL))(v60);
      }
    }
    AcquireSRWLockExclusive(v8);
    v75 = v8;
    (*(void (__fastcall **)(std::_Ref_count_base *, _QWORD))(*(_QWORD *)v10 + 496LL))(v10, v61);
    if ( v8 )
    {
      ReleaseSRWLockExclusive(v8);
    }
    v35 = (_DWORD *)(*(__int64 (__fastcall **)(std::_Ref_count_base *, void **))(*(_QWORD *)v10 + 288LL))(v10, &v60);
    v63 = (WCHAR *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 272LL))(v10);
    ViewManagerInteropTraceLogging::WindowEventDispatcher_OnWindowAdded<unsigned short const *,unsigned int>(
      (const WCHAR **)&v63,
      v35);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v92, 0);
    if ( v76 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
    }
    UwpWindowEventDispatcher::WindowIdChangedEventHelper::~WindowIdChangedEventHelper((UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v77);
    if ( v28 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    if ( v64 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v64 + 16LL))(v64);
    }
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v72 )
    {
      std::_Ref_count_base::_Decref(v72);
    }
    if ( v67 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
    }
    goto LABEL_49;
  }
  (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  if ( v67 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
  v92 = &ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v92);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v95);
  wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v94);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v93);
  return 0LL;
}
