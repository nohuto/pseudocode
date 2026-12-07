/*
 * XREFs of ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@AEAAAEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@$$QEAV23@@Z
 *     ??$_Emplace_reallocate@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@AEAAPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV23@$$QEAV23@@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_IsRestart@@YA_NXZ
 *     ?AbortStartup@@YAHXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z
 *     ?reserve@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@QEAAX_K@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ
 *     ?RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs(__int64 a1)
{
  __int64 v1; // rcx
  FileExplorerTabsRestoreTelemetry *v2; // rcx
  int v3; // r14d
  int v4; // r13d
  HKEY v5; // rax
  volatile signed __int32 *v6; // rbx
  DWORD v7; // eax
  volatile signed __int32 *v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  IStream *v12; // rax
  IStream *v13; // rbx
  signed int i; // r13d
  bool v15; // r14
  HRESULT v16; // eax
  HRESULT v17; // ebx
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  __int64 v21; // rcx
  volatile signed __int32 *v22; // rbx
  __int64 v23; // rcx
  FileExplorerTabsRestoreTelemetry *v24; // rcx
  DWORD v25; // [rsp+40h] [rbp-278h]
  int v26; // [rsp+44h] [rbp-274h]
  int v27; // [rsp+48h] [rbp-270h]
  __int64 v28[2]; // [rsp+50h] [rbp-268h] BYREF
  char v29; // [rsp+60h] [rbp-258h]
  void **v30; // [rsp+68h] [rbp-250h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp-248h] BYREF
  char v32; // [rsp+78h] [rbp-240h]
  __int128 v33; // [rsp+80h] [rbp-238h] BYREF
  LPCITEMIDLIST *rgpidl[2]; // [rsp+90h] [rbp-228h] BYREF
  LPCITEMIDLIST *v35; // [rsp+A0h] [rbp-218h]
  volatile signed __int32 *v36; // [rsp+A8h] [rbp-210h] BYREF
  volatile signed __int32 *v37; // [rsp+B0h] [rbp-208h] BYREF
  _WORD v38[2]; // [rsp+B8h] [rbp-200h] BYREF
  UINT cidl; // [rsp+BCh] [rbp-1FCh] BYREF
  signed int v40; // [rsp+C0h] [rbp-1F8h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp-1F0h] BYREF
  DWORD cchValueName; // [rsp+D0h] [rbp-1E8h] BYREF
  LPVOID ppv; // [rsp+D8h] [rbp-1E0h] BYREF
  void **v44; // [rsp+E0h] [rbp-1D8h] BYREF
  _BYTE v45[48]; // [rsp+E8h] [rbp-1D0h] BYREF
  volatile signed __int32 *v46; // [rsp+118h] [rbp-1A0h]
  __int128 v47; // [rsp+120h] [rbp-198h] BYREF
  WCHAR ValueName[80]; // [rsp+130h] [rbp-188h] BYREF
  WCHAR pszValue[80]; // [rsp+1D0h] [rbp-E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v1,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestorationOfTabsInitiatedAtLogon_(v2);
  }
  v3 = 0;
  v26 = 0;
  v4 = 0;
  v27 = 0;
  v37 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::start(
    &v37,
    &v33);
  v44 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v45,
    (struct wil::details::IFailureCallback *)&v44,
    0LL,
    1);
  v46 = v37;
  if ( v37 )
  {
    _InterlockedAdd(v37 + 70, 1u);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>(&v37);
  v28[1] = (__int64)&v44;
  v29 = 1;
  LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
  hKey = v5;
  if ( !v5 )
  {
    v22 = v46;
    v37 = v46;
    if ( v46 )
    {
      _InterlockedAdd(v46 + 70, 1u);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v22 + 2));
    *((_BYTE *)v22 + 276) = 1;
    goto LABEL_63;
  }
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"PersistBrowsers",
          0)
    && !_IsRestart() )
  {
    v6 = v46;
    v37 = v46;
    if ( v46 )
    {
      _InterlockedAdd(v46 + 70, 1u);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
    *((_BYTE *)v6 + 277) = 1;
LABEL_63:
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v37);
    goto LABEL_64;
  }
  *(_QWORD *)&v33 = &hKey;
  BYTE8(v33) = 1;
  v7 = 0;
  v25 = 0;
  cchValueName = 80;
  while ( !RegEnumValueW(hKey, v7, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) && !(unsigned int)AbortStartup() )
  {
    cchValueName = 80;
    v8 = v46;
    v36 = v46;
    if ( v46 )
    {
      _InterlockedAdd(v46 + 70, 1u);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
    *((_BYTE *)v8 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v36);
    v9 = StringCchPrintfW(pszValue, 0x50uLL, L"%s", ValueName);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3700LL,
        (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v9);
      SHDeleteKeyW(hKey, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v29 = 0;
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v46 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v44);
      return v10;
    }
    ++v25;
    v12 = OpenRegStream(hKey, 0LL, pszValue, 0);
    v13 = v12;
    v28[0] = (__int64)v12;
    if ( v12 )
    {
      ((void (__fastcall *)(IStream *))v12->lpVtbl->AddRef)(v12);
    }
    cidl = 0;
    v47 = 0LL;
    *(_OWORD *)rgpidl = 0LL;
    v35 = 0LL;
    v40 = 0;
    v38[0] = 0;
    if ( !v13
      || ((int (__fastcall *)(IStream *, _WORD *, __int64))v13->lpVtbl->Read)(v13, v38, 2LL) < 0
      || v38[0] != 1
      || ((int (__fastcall *)(IStream *, UINT *, __int64))v13->lpVtbl->Read)(v13, &cidl, 4LL) < 0
      || ((int (__fastcall *)(IStream *, __int128 *, __int64))v13->lpVtbl->Read)(v13, &v47, 16LL) < 0 )
    {
      v20 = v46;
      v36 = v46;
      if ( v46 )
      {
        _InterlockedAdd(v46 + 70, 1u);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v20 + 2));
      *((_BYTE *)v20 + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v36);
LABEL_56:
      if ( rgpidl[0] )
      {
        std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
          (void **)rgpidl[0],
          (void **)rgpidl[1]);
        std::_Deallocate<16>(
          rgpidl[0],
          (const struct std::nothrow_t *)(((char *)v35 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
        *(_OWORD *)rgpidl = 0LL;
        v35 = 0LL;
      }
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(v28);
      goto LABEL_52;
    }
    std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::reserve(
      (__int64)rgpidl,
      (int)cidl);
    for ( i = 0; i < (int)cidl; ++i )
    {
      v36 = 0LL;
      v30 = (void **)&v36;
      pidl = 0LL;
      v32 = 1;
      v15 = ILLoadFromStreamEx(v13, &pidl) >= 0;
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v30);
      if ( v15 )
      {
        if ( rgpidl[1] == v35 )
        {
          std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Emplace_reallocate<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
            (__int64)rgpidl,
            (__int64 *)rgpidl[1],
            (__int64 *)&v36);
        }
        else
        {
          std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Emplace_back_with_unused_capacity<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
            (__int64)rgpidl,
            (__int64 *)&v36);
        }
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v36,
        0LL);
    }
    if ( rgpidl[1] != rgpidl[0]
      && v40 < (int)cidl
      && cidl == rgpidl[1] - rgpidl[0]
      && ((int (__fastcall *)(IStream *, signed int *, __int64))v13->lpVtbl->Read)(v13, &v40, 4LL) >= 0 )
    {
      v3 = ++v26;
      v4 = cidl + v27;
      v27 += cidl;
      ppv = 0LL;
      v16 = CoCreateInstance(&CLSID_ExplorerLauncher, 0LL, 1u, &GUID_bff9d750_faa3_41b5_8c40_274729644e22, &ppv);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3740LL,
          (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v16);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppv);
        if ( rgpidl[0] )
        {
          std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
            (void **)rgpidl[0],
            (void **)rgpidl[1]);
          std::_Deallocate<16>(
            rgpidl[0],
            (const struct std::nothrow_t *)(((char *)v35 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
          *(_OWORD *)rgpidl = 0LL;
          v35 = 0LL;
        }
LABEL_39:
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(v28);
        SHDeleteKeyW(hKey, 0LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        v29 = 0;
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v46 + 2));
        tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v44);
        return (unsigned int)v17;
      }
      v37 = 0LL;
      v30 = (void **)&v37;
      pidl = 0LL;
      v32 = 1;
      v17 = SHCreateShellItemArrayFromIDLists(cidl, rgpidl[0], (IShellItemArray **)&pidl);
      wil::details::out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>((__int64 **)&v30);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3744LL,
          (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v17);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v37);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppv);
        if ( rgpidl[0] )
        {
          std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
            (void **)rgpidl[0],
            (void **)rgpidl[1]);
          std::_Deallocate<16>(
            rgpidl[0],
            (const struct std::nothrow_t *)(((char *)v35 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
          *(_OWORD *)rgpidl = 0LL;
          v35 = 0LL;
        }
        goto LABEL_39;
      }
      (*(void (__fastcall **)(LPVOID, volatile signed __int32 *, __int128 *, __int64, signed int))(*(_QWORD *)ppv + 24LL))(
        ppv,
        v37,
        &v47,
        10LL,
        v40);
      v18 = v46;
      v36 = v46;
      if ( v46 )
      {
        _InterlockedAdd(v46 + 70, 1u);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v18 + 2));
      *((_BYTE *)v18 + 275) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v36);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&v37);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>((__int64 *)&ppv);
      goto LABEL_56;
    }
    v19 = v46;
    v36 = v46;
    if ( v46 )
    {
      _InterlockedAdd(v46 + 70, 1u);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v19 + 2));
    *((_BYTE *)v19 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v36);
    if ( rgpidl[0] )
    {
      std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
        (void **)rgpidl[0],
        (void **)rgpidl[1]);
      std::_Deallocate<16>(
        rgpidl[0],
        (const struct std::nothrow_t *)(((char *)v35 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL));
      *(_OWORD *)rgpidl = 0LL;
      v35 = 0LL;
    }
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(v28);
    v3 = v26;
    v4 = v27;
LABEL_52:
    v7 = v25;
  }
  SHDeleteKeyW(hKey, 0LL);
LABEL_64:
  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(v21) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v23,
      (void (__cdecl *)())_lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestoredWindowsAndTabs_(v24, v3, v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v46 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>((__int64)&v44);
  return 0LL;
}
