/*
 * XREFs of ?UwpWindowShowRequested@UwpWindowEventDispatcher@@UEAAJPEAUIShowRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query@UIAppModelRequestEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIAppModelEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAppModelRequestEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$query@UIUniversalAppModelPreview@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIAppModel@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUniversalAppModelPreview@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnAppViewShowRequested@AEAIAEAI@ViewManagerInteropTraceLogging@@SAXAEAI0@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ?GetUwlm@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowLifecycleManager@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetWindowKindAndModel@@YAXPEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@PEAW4AppModelKind@2345@PEAPEAUIAppModel@2345@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryShowAsViewModeAsync@UwpWindowEventDispatcher@@AEAAXIIW4ApplicationViewMode@ViewManagement@UI@Windows@@W4ExperienceKind@WindowManagement@ApplicationModel@Internal@5@W4ViewSizePreference@345@2USize@Foundation@5@_KPEAUIAsyncCallback@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_27d41e6f978e0f5a6483d2ed3ecdf382_::__lambda_27d41e6f978e0f5a6483d2ed3ecdf382_
 *     _lambda_ec5d955e16bd0abce266b4b0ac713b48_::_lambda_ec5d955e16bd0abce266b4b0ac713b48_
 *     wil::details::lambda_call__lambda_c3eda6c02ca68db6fdd9d28272946211___::_lambda_call__lambda_c3eda6c02ca68db6fdd9d28272946211___
 *     wil::MakeAgileCallback_IAsyncCallback__lambda_ec5d955e16bd0abce266b4b0ac713b48___
 *     wil::ScopeExit__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowShowRequested(
        UwpWindowEventDispatcher *this,
        struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *a2)
{
  __int64 (**v4)(void); // rax
  __int64 (*v5)(void); // rax
  int v6; // eax
  int v7; // eax
  RTL_SRWLOCK *v8; // r15
  _QWORD *Uwlm; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // r14
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **); // rsi
  struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 *v21; // rax
  _QWORD *v22; // rax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  _QWORD *v26; // rax
  __int64 v27; // rdi
  __int64 (__fastcall *v28)(__int64, _QWORD, _QWORD **); // rsi
  _QWORD *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  const char *v36; // r9
  __int64 v37; // rcx
  __int64 result; // rax
  int v39; // [rsp+20h] [rbp-E8h]
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *v41; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v42; // [rsp+60h] [rbp-A8h] BYREF
  int v43; // [rsp+64h] [rbp-A4h] BYREF
  int v44; // [rsp+68h] [rbp-A0h] BYREF
  int v45; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v48; // [rsp+80h] [rbp-88h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *v49; // [rsp+88h] [rbp-80h] BYREF
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v52; // [rsp+A0h] [rbp-68h] BYREF
  __int64 (__fastcall ***v53)(_QWORD, GUID *, _QWORD *); // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v54; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-40h] BYREF
  char v58; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  unsigned int v60; // [rsp+118h] [rbp+10h] BYREF
  int v61; // [rsp+120h] [rbp+18h] BYREF
  int v62; // [rsp+128h] [rbp+20h] BYREF

  v4 = *(__int64 (***)(void))a2;
  v53 = 0LL;
  v5 = *v4;
  try
  {
    v6 = v5();
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1385LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v39);
    }
    wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IAppModelEventArgs,wil::err_exception_policy>::query<Windows::Internal::ApplicationModel::WindowManagement::IAppModelRequestEventArgs>(
      &v53,
      &v52);
    v60 = 0;
    v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), unsigned int *))(*v53)[6])(
           v53,
           &v60);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1390LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v7,
        v39);
    }
    v40 = 0LL;
    v8 = (RTL_SRWLOCK *)((char *)this - 16);
    Uwlm = UwpWindowEventDispatcher::GetUwlm((__int64)this - 16, &v41);
    v10 = *Uwlm;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)*Uwlm + 112LL);
    v40 = 0LL;
    v12 = v11(v10, v60, &v40);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1393LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v12,
        v39);
    }
    if ( v41 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( !v40 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1394LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070057LL,
        v39);
    }
    v41 = 0LL;
    v49 = 0LL;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 48LL))(*((_QWORD *)this + 38), &v47);
    v14 = *(_QWORD *)v13;
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, struct Windows::Internal::ApplicationModel::WindowManagement::IWindow **))(**(_QWORD **)v13 + 80LL);
    v16 = v49;
    v49 = 0LL;
    if ( v16 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *, _QWORD))(*(_QWORD *)v16 + 16LL))(
        v16,
        *(_QWORD *)v16);
    }
    v17 = v15(v14, v60, &v49);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1400LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v17,
        v39);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v41 = 0LL;
    GetWindowKindAndModel(v49, (enum Windows::Internal::ApplicationModel::WindowManagement::AppModelKind *)&v47, &v41);
    wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IAppModel,wil::err_exception_policy>::query<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelPreview>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v41,
      &v56);
    v46 = 0;
    v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v56 + 48LL))(v56, &v46);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1407LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v18,
        v39);
    }
    v51 = 0LL;
    v19 = *v52;
    v51 = 0LL;
    v20 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v19 + 72))(v52, &v51);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1410LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v20,
        v39);
    }
    v21 = lambda_ec5d955e16bd0abce266b4b0ac713b48_::_lambda_ec5d955e16bd0abce266b4b0ac713b48_(
            &v57,
            (__int64 *)&v52,
            &v51);
    wil::MakeAgileCallback_IAsyncCallback__lambda_ec5d955e16bd0abce266b4b0ac713b48___(&v50, v21);
    lambda_27d41e6f978e0f5a6483d2ed3ecdf382_::__lambda_27d41e6f978e0f5a6483d2ed3ecdf382_(&v57);
    v22 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
            &v47,
            (__int64)&v50);
    wil::ScopeExit__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___((__int64)&v57, v22);
    v54 = 0LL;
    v23 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64 *))(*v52 + 64))(v52, &v54);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1428LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v23,
        v39);
    }
    v62 = 0;
    v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v40 + 48LL))(v40, &v62);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1431LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v24,
        v39);
    }
    v42 = 0;
    v25 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, unsigned int *))(*(_QWORD *)a2 + 64LL))(
            a2,
            &v42);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1434LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v25,
        v39);
    }
    v48 = 0LL;
    v26 = UwpWindowEventDispatcher::GetUwlm((__int64)v8, &v47);
    v27 = *v26;
    v28 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)*v26 + 112LL);
    v29 = v48;
    v48 = 0LL;
    if ( v29 )
    {
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v29 + 16LL))(v29, *v29);
    }
    v30 = v28(v27, v42, &v48);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1437LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v30,
        v39);
    }
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    if ( !v48 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1438LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070057LL,
        v39);
    }
    v61 = 0;
    v31 = (*(__int64 (__fastcall **)(_QWORD *, int *))(*v48 + 48LL))(v48, &v61);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1441LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v31,
        v39);
    }
    v45 = 0;
    v32 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 80LL))(
            a2,
            &v45);
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1444LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v32,
        v39);
    }
    v44 = 0;
    v33 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 72LL))(
            a2,
            &v44);
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1448LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v33,
        v39);
    }
    v43 = 0;
    v34 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, int *))(*(_QWORD *)a2 + 48LL))(
            a2,
            &v43);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1452LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v34,
        v39);
    }
    ViewManagerInteropTraceLogging::WindowEventDispatcher_OnAppViewShowRequested<unsigned int &,unsigned int &>(
      &v62,
      &v61);
    v55 = 0LL;
    v35 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IShowRequestedEventArgs *, __int64 *))(*(_QWORD *)a2 + 56LL))(
            a2,
            &v55);
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1457LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v35,
        v39);
    }
    UwpWindowEventDispatcher::TryShowAsViewModeAsync(v8, v62, v61, v43 == 1, v46, v45, v44, v55, v54, v50);
    v58 = 0;
    if ( v48 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v48 + 16LL))(v48);
    }
    wil::details::lambda_call__lambda_c3eda6c02ca68db6fdd9d28272946211___::_lambda_call__lambda_c3eda6c02ca68db6fdd9d28272946211___(&v57);
    v37 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    if ( v56 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
    }
    if ( v49 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IWindow *))(*(_QWORD *)v49 + 16LL))(v49);
    }
    if ( v41 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IAppModel *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( v40 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    if ( v52 )
    {
      (*(void (__fastcall **)(__int64 *))(*v52 + 16))(v52);
    }
    if ( v53 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v53)[2])(v53);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5D0,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v36);
  }
  return result;
}
