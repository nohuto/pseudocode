/*
 * XREFs of _lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8b16b784198cc2ffe8f5be0ce118e36a___::Run
 * Callees:
 *     ??$HostedViewClosingTimeoutWaitExceeded@AEAK@ViewManagerInteropTraceLogging@@SAXAEAK@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0CRPCTimeout@@QEAA@K@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCCrashDetector@@U?$default_delete@VCCrashDetector@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateEventWithSDDL@@YAJPEBG0HPEAPEAX@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall lambda_8b16b784198cc2ffe8f5be0ce118e36a_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  HRESULT v3; // eax
  void **v4; // rax
  HRESULT v5; // eax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  int *v9; // r8
  int IsAppBeingDebugged; // eax
  void **v11; // rax
  const char *v12; // r9
  void **v13; // rdi
  int v14; // r14d
  HWND v15; // r15
  struct CCrashDetector::CHandler *v16; // rax
  struct CCrashDetector::CHandler *v17; // r8
  int started; // eax
  __int64 v19; // rcx
  int WindowService; // eax
  int v21; // eax
  const char *v22; // r9
  int v24; // [rsp+20h] [rbp-A8h] BYREF
  unsigned __int16 v25[2]; // [rsp+24h] [rbp-A4h] BYREF
  __int64 v26; // [rsp+28h] [rbp-A0h] BYREF
  HANDLE hHandle; // [rsp+30h] [rbp-98h] BYREF
  void **v28; // [rsp+38h] [rbp-90h] BYREF
  LPCWSTR lpName[2]; // [rsp+40h] [rbp-88h] BYREF
  char v30; // [rsp+50h] [rbp-78h]
  GUID v31; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v32[32]; // [rsp+70h] [rbp-58h] BYREF
  GUID pguid; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v2 = *winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
          &v28,
          *(_QWORD *)(a1 + 8));
  lpName[1] = (LPCWSTR)v2;
  v30 = 1;
  pguid = 0LL;
  v3 = CoCreateGuid(&pguid);
  try
  {
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        172LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v3,
        v24);
    }
    lpName[0] = 0LL;
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)lpName);
    v5 = StringFromCLSID(&pguid, (LPOLESTR *)v4);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        174LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v5,
        v24);
    }
    hHandle = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hHandle,
      0LL);
    v8 = CreateEventWithSDDL(lpName[0], v6, v7, &hHandle);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        176LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v8,
        v24);
    }
    *(_DWORD *)v25 = 0;
    IsAppBeingDebugged = CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(
                           *(CallerIdentity::ApiPolicyChecker **)(a1 + 24),
                           v25,
                           v9);
    if ( IsAppBeingDebugged < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        178LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)IsAppBeingDebugged,
        v24);
    }
    v11 = (void **)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v11;
    v28 = v11;
    if ( v11 )
    {
      *v11 = 0LL;
      v11[1] = 0LL;
      v11[2] = 0LL;
    }
    else
    {
      v13 = 0LL;
    }
    v28 = v13;
    if ( !v13 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        180LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        v12);
    }
    v24 = 15000;
    v26 = 0LL;
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)v32, 0x3A98u);
    v14 = *(_DWORD *)v25;
    if ( *(_DWORD *)v25 )
    {
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v32);
      v15 = *(HWND *)(a1 + 16);
      v16 = (struct CCrashDetector::CHandler *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v16;
      if ( v16 )
      {
        *(_QWORD *)v16 = off_180781E78;
        *((_QWORD *)v16 + 1) = hHandle;
      }
      else
      {
        v17 = 0LL;
      }
      started = CCrashDetector::_StartMonitoringThreadOfWindow((char *)v13, v15, v17);
      if ( started < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          197LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
          (const char *)(unsigned int)started,
          v24);
      }
    }
    v19 = v26;
    v26 = 0LL;
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    WindowService = CoreQueryWindowService(
                      *(_QWORD *)(a1 + 16),
                      (__int64)&GUID_f9eb9c6d_5a6a_43c7_b0d1_82d3c81e33fc,
                      (__int64)&GUID_f9eb9c6d_5a6a_43c7_b0d1_82d3c81e33fc,
                      (__int64)&v26);
    if ( WindowService < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        199LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)WindowService,
        v24);
    }
    v31 = pguid;
    v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v26 + 24LL))(v26, *(_QWORD *)(a1 + 16), &v31);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        201LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v21,
        v24);
    }
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v32);
    if ( WaitForSingleObject(hHandle, v14 != 0 ? -1 : 15000) == 258 )
    {
      ViewManagerInteropTraceLogging::HostedViewClosingTimeoutWaitExceeded<unsigned long &>(&v24);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
    std::unique_ptr<CCrashDetector>::~unique_ptr<CCrashDetector>(&v28);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hHandle);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpName);
    (*(void (__fastcall **)(_QWORD, void ***))(**(_QWORD **)(v2 + 288) + 208LL))(*(_QWORD *)(v2 + 288), &v28);
    UwpWindowWrapperBase::NavigateInternal(v2 + 8, 0);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v28);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD2,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
                           v22);
  }
  return 0LL;
}
