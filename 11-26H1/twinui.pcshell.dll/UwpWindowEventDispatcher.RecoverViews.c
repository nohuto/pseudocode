/*
 * XREFs of ?RecoverViews@UwpWindowEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_RecoveringViews@AEAIPEBGPEBG@ViewManagerInteropTraceLogging@@SAXAEAI$$QEAPEBG1@Z
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@V?$map@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@std@@@8@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CacheWindowWrapper@UwpWindowEventDispatcher@@AEAAXV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?erase@?$vector@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::lambda_call__lambda_b25c9284c8b5b0274567426cb8574699___::_lambda_call__lambda_b25c9284c8b5b0274567426cb8574699___
 *     wil::ScopeExit__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall UwpWindowEventDispatcher::RecoverViews(
        WCHAR *this,
        struct EventRegistrationToken a2,
        struct IObjectArray **a3)
{
  UwpWindowEventDispatcher *v4; // r15
  RTL_SRWLOCK *v5; // rbx
  const struct _GUID *v6; // rdx
  std::_Ref_count_base **i; // rcx
  std::_Ref_count_base *v8; // rax
  HSTRING *v9; // r12
  char v10; // al
  int v11; // eax
  _QWORD *v12; // r13
  const WCHAR *v13; // rdi
  __int64 j; // r14
  int v15; // eax
  const char *v16; // r9
  void *v17; // rcx
  int v18; // eax
  __int64 result; // rax
  _QWORD *v20; // rcx
  const WCHAR *v21; // rax
  _QWORD *v22; // rax
  __int128 *v23; // rdi
  __int64 *v24; // rax
  int v25; // eax
  const char *v26; // r9
  BOOL bIgnoreCase; // [rsp+20h] [rbp-D8h]
  void *v28; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-B8h] BYREF
  std::_Ref_count_base *v31; // [rsp+48h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+50h] [rbp-A8h]
  PCWSTR v33; // [rsp+58h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+60h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-88h]
  __int64 v36; // [rsp+78h] [rbp-80h] BYREF
  UwpWindowEventDispatcher *v37; // [rsp+80h] [rbp-78h]
  RTL_SRWLOCK *v38; // [rsp+88h] [rbp-70h]
  _QWORD *v39; // [rsp+90h] [rbp-68h]
  _BYTE v40[16]; // [rsp+98h] [rbp-60h] BYREF
  __int64 *v41; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-48h] BYREF
  __int64 *v43; // [rsp+B8h] [rbp-40h] BYREF
  _QWORD v44[7]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  PCWSTR StringRawBuffer; // [rsp+100h] [rbp+8h] BYREF
  struct IObjectArray **v47; // [rsp+110h] [rbp+18h]
  int v48; // [rsp+118h] [rbp+20h] BYREF

  v47 = a3;
  StringRawBuffer = this;
  v4 = (UwpWindowEventDispatcher *)this;
  v37 = (UwpWindowEventDispatcher *)this;
  *a3 = 0LL;
  v5 = (RTL_SRWLOCK *)(this + 228);
  AcquireSRWLockExclusive((PSRWLOCK)this + 57);
  try
  {
    v38 = v5;
    if ( *((_BYTE *)v4 + 480) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2204LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x8007139FLL,
        bIgnoreCase);
    }
    v34 = 0LL;
    for ( i = (std::_Ref_count_base **)*((_QWORD *)v4 + 51); ; i += 2 )
    {
      if ( i == *((std::_Ref_count_base ***)v4 + 52) )
      {
        v31 = (std::_Ref_count_base *)*((_QWORD *)&v34 + 1);
        v9 = (HSTRING *)v34;
        goto LABEL_29;
      }
      if ( *((_QWORD *)*i + 4) == a2.value )
      {
        break;
      }
    }
    v8 = i[1];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
    }
    v9 = (HSTRING *)*i;
    *(_QWORD *)&v34 = v9;
    v31 = i[1];
    *((_QWORD *)&v34 + 1) = v31;
    if ( v9 )
    {
      v10 = 0;
      goto LABEL_10;
    }
LABEL_29:
    v10 = 1;
LABEL_10:
    if ( v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2217LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070490LL,
        bIgnoreCase);
    }
    v28 = 0LL;
    v11 = CEnumerableObjectCollection::CreateInstance((__int64)retaddr, v6, &v28);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2222LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v11,
        bIgnoreCase);
    }
    v12 = (_QWORD *)((char *)v4 + 376);
    v39 = (_QWORD *)((char *)v4 + 376);
    v13 = (const WCHAR *)((char *)v4 + 376);
    v33 = (PCWSTR)((char *)v4 + 376);
    for ( j = (__int64)(*((_QWORD *)v4 + 48) - *((_QWORD *)v4 + 47)) >> 3; ; --j )
    {
      v35 = j;
      if ( !j )
      {
        break;
      }
      lpString2 = WindowsGetStringRawBuffer(v9[1], 0LL);
      v20 = *(_QWORD **)(*v12 + 8 * j - 8);
      v21 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v20 + 280LL))(v20, *v20);
      if ( CompareStringOrdinal(v21, -1, lpString2, -1, 0) == 2 )
      {
        wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
          (__int64 *)&v30,
          (__int64 *)(*v12 - 8LL + 8 * j));
        std::vector<wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>>::erase(
          (__int64)v13,
          &v41,
          (__int64 *)(*v12 - 8LL + 8 * j));
        wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
          &v30,
          &v29);
        v22 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem,std::map<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>>>::abi_guard::abi_guard(
                &v42,
                (__int64)&v29);
        wil::ScopeExit__lambda_7aa11f23cd4c27c8dfc8a34bb768def3___((__int64)v40, v22);
        v23 = (__int128 *)std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
                            v44,
                            &v34);
        v24 = wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
                &v36,
                (__int64 *)&v30);
        try
        {
          UwpWindowEventDispatcher::CacheWindowWrapper((__int64)v4 - 32, v24, v23, (const char *)1);
          v25 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v28 + 40LL))(v28, v29);
          if ( v25 >= 0 )
          {
            v40[8] = 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2250LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v25);
            std::vector<wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>>::erase(
              (__int64)v37 + 352,
              &v43,
              (__int64 *)(*((_QWORD *)v37 + 45) - 8LL));
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x8D4,
            (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            v26);
          v4 = (UwpWindowEventDispatcher *)StringRawBuffer;
          v5 = v38;
          v31 = (std::_Ref_count_base *)*((_QWORD *)&v34 + 1);
          v9 = (HSTRING *)v34;
          j = v35;
          v12 = v39;
        }
        wil::details::lambda_call__lambda_b25c9284c8b5b0274567426cb8574699___::_lambda_call__lambda_b25c9284c8b5b0274567426cb8574699___(v40);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
        v13 = v33;
      }
    }
    v48 = 0;
    v15 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v28 + 24LL))(v28, &v48);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2265LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v15);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(v9[1], 0LL);
    v33 = WindowsGetStringRawBuffer(*v9, 0LL);
    ViewManagerInteropTraceLogging::WindowEventDispatcher_RecoveringViews<unsigned int &,unsigned short const *,unsigned short const *>(
      &v48,
      &v33,
      &StringRawBuffer);
    v17 = v28;
    if ( v28 )
    {
      v18 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v28)(
              v28,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v47);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          7335LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
          (const char *)(unsigned int)v18,
          bIgnoreCase);
      }
      v17 = v28;
    }
    else
    {
      *v47 = 0LL;
    }
    if ( v17 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v31 )
    {
      std::_Ref_count_base::_Decref(v31);
    }
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v47) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x8E0,
                     (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                     v16);
    return (unsigned int)v47;
  }
  return result;
}
