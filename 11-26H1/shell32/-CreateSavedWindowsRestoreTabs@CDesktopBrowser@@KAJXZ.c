/*
 * XREFs of ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1801F90BC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180019EE0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800DEA70 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F9AA4 (--1-$test_data_control@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@ti.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F9ADC (--1-$test_watcher@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180221828 (--1-$out_param_t@V-$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@@details@wil@@Q.c)
 *     ?IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z @ 0x180270D78 (-IsEnabled@FileExplorerTabsRestoreTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRestoreTelemetry@@P6AXXZ@Z @ 0x180270DB4 (-get@-$static_lazy@VFileExplorerTabsRestoreTelemetry@@@details@wil@@QEAAPEAVFileExplorerTabsRest.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@YAXPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV12@AEAV?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@0@@Z @ 0x180331200 (--$_Destroy_range@V-$allocator@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@AEAAAEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@$$QEAV23@@Z @ 0x1804D1EA4 (--$_Emplace_back_with_unused_capacity@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@AEAAPEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAV23@$$QEAV23@@Z @ 0x1804D2130 (--$_Emplace_reallocate@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoT.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804D2CFC (--1-$com_ptr_t@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@Uerr.c)
 *     ?AbortStartup@@YAHXZ @ 0x1804D377C (-AbortStartup@@YAHXZ.c)
 *     ?RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ @ 0x1804D6188 (-RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ.c)
 *     ?RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z @ 0x1804D6208 (-RestoredWindowsAndTabs_@FileExplorerTabsRestoreTelemetry@@QEBAXHH@Z.c)
 *     ?_IsRestart@@YA_NXZ @ 0x1804D6EB8 (-_IsRestart@@YA_NXZ.c)
 *     ?reserve@?$vector@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@QEAAX_K@Z @ 0x1804D86B0 (-reserve@-$vector@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMe.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1804D888C (-start@-$tip_test@V-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs(unsigned __int8 a1, unsigned __int64 a2)
{
  __int64 v2; // rcx
  FileExplorerTabsRestoreTelemetry *v3; // rcx
  int v4; // r14d
  int v5; // r13d
  HKEY v6; // rax
  volatile signed __int32 *v7; // rbx
  DWORD v8; // eax
  volatile signed __int32 *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  IStream *v13; // rax
  IStream *v14; // rbx
  signed int i; // r13d
  bool v16; // r14
  HRESULT v17; // eax
  HRESULT v18; // ebx
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  volatile signed __int32 *v21; // rbx
  unsigned __int64 v22; // rdx
  unsigned __int8 v23; // cl
  volatile signed __int32 *v24; // rbx
  __int64 v25; // rcx
  FileExplorerTabsRestoreTelemetry *v26; // rcx
  DWORD v27; // [rsp+40h] [rbp-278h]
  int v28; // [rsp+44h] [rbp-274h]
  int v29; // [rsp+48h] [rbp-270h]
  _QWORD v30[2]; // [rsp+50h] [rbp-268h] BYREF
  char v31; // [rsp+60h] [rbp-258h]
  void **v32; // [rsp+68h] [rbp-250h] BYREF
  LPITEMIDLIST pidl; // [rsp+70h] [rbp-248h] BYREF
  char v34; // [rsp+78h] [rbp-240h]
  HKEY *p_hKey; // [rsp+80h] [rbp-238h] BYREF
  char v36; // [rsp+88h] [rbp-230h]
  LPCITEMIDLIST *rgpidl[2]; // [rsp+90h] [rbp-228h] BYREF
  LPCITEMIDLIST *v38; // [rsp+A0h] [rbp-218h]
  volatile signed __int32 *v39; // [rsp+A8h] [rbp-210h] BYREF
  volatile signed __int32 *v40; // [rsp+B0h] [rbp-208h] BYREF
  _WORD v41[2]; // [rsp+B8h] [rbp-200h] BYREF
  UINT cidl; // [rsp+BCh] [rbp-1FCh] BYREF
  signed int v43; // [rsp+C0h] [rbp-1F8h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp-1F0h] BYREF
  DWORD cchValueName; // [rsp+D0h] [rbp-1E8h] BYREF
  LPVOID ppv; // [rsp+D8h] [rbp-1E0h] BYREF
  void **v47; // [rsp+E0h] [rbp-1D8h] BYREF
  _BYTE v48[48]; // [rsp+E8h] [rbp-1D0h] BYREF
  volatile signed __int32 *v49; // [rsp+118h] [rbp-1A0h]
  __int128 v50; // [rsp+120h] [rbp-198h] BYREF
  WCHAR ValueName[80]; // [rsp+130h] [rbp-188h] BYREF
  WCHAR pszValue[80]; // [rsp+1D0h] [rbp-E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(a1, a2) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v2,
      _lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestorationOfTabsInitiatedAtLogon_(v3);
  }
  v4 = 0;
  v28 = 0;
  v5 = 0;
  v29 = 0;
  v40 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::start(
    &v40,
    &p_hKey);
  v47 = &tip2::test_watcher<tip2::details::merged_data<_tip_FolderOptionsGeneralTabDarkModeAppliedTest,_tip_FolderOptionsGeneralTabDarkModeAppliedTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v48,
    (struct wil::details::IFailureCallback *)&v47,
    0LL,
    1);
  v49 = v40;
  if ( v40 )
    _InterlockedAdd(v40 + 70, 1u);
  wil::com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>,wil::err_returncode_policy>(&v40);
  v30[1] = &v47;
  v31 = 1;
  LODWORD(v6) = SHGetShellKeyEx((LPCWSTR)1);
  hKey = v6;
  if ( !v6 )
  {
    v24 = v49;
    v40 = v49;
    if ( v49 )
      _InterlockedAdd(v49 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v24 + 2));
    *((_BYTE *)v24 + 276) = 1;
    goto LABEL_63;
  }
  if ( !SHRegGetBoolValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"PersistBrowsers",
          0)
    && !_IsRestart() )
  {
    v7 = v49;
    v40 = v49;
    if ( v49 )
      _InterlockedAdd(v49 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
    *((_BYTE *)v7 + 277) = 1;
LABEL_63:
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v40);
    goto LABEL_64;
  }
  p_hKey = &hKey;
  v36 = 1;
  v8 = 0;
  v27 = 0;
  cchValueName = 80;
  while ( !RegEnumValueW(hKey, v8, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL) && !(unsigned int)AbortStartup() )
  {
    cchValueName = 80;
    v9 = v49;
    v39 = v49;
    if ( v49 )
      _InterlockedAdd(v49 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
    *((_BYTE *)v9 + 272) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v39);
    v10 = StringCchPrintfW(pszValue, 0x50uLL, L"%s", ValueName);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE74,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v10);
      SHDeleteKeyW(hKey, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      v31 = 0;
      tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v49 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v47);
      return v11;
    }
    ++v27;
    v13 = OpenRegStream(hKey, 0LL, pszValue, 0);
    v14 = v13;
    v30[0] = v13;
    if ( v13 )
      ((void (__fastcall *)(IStream *))v13->lpVtbl->AddRef)(v13);
    cidl = 0;
    v50 = 0LL;
    *(_OWORD *)rgpidl = 0LL;
    v38 = 0LL;
    v43 = 0;
    v41[0] = 0;
    if ( !v14
      || ((int (__fastcall *)(IStream *, _WORD *, __int64))v14->lpVtbl->Read)(v14, v41, 2LL) < 0
      || v41[0] != 1
      || ((int (__fastcall *)(IStream *, UINT *, __int64))v14->lpVtbl->Read)(v14, &cidl, 4LL) < 0
      || ((int (__fastcall *)(IStream *, __int128 *, __int64))v14->lpVtbl->Read)(v14, &v50, 16LL) < 0 )
    {
      v21 = v49;
      v39 = v49;
      if ( v49 )
        _InterlockedAdd(v49 + 70, 1u);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v21 + 2));
      *((_BYTE *)v21 + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v39);
LABEL_56:
      if ( rgpidl[0] )
      {
        std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
          rgpidl[0],
          rgpidl[1]);
        std::_Deallocate<16>(rgpidl[0], ((char *)v38 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        *(_OWORD *)rgpidl = 0LL;
        v38 = 0LL;
      }
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(v30);
      goto LABEL_52;
    }
    std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::reserve(
      rgpidl,
      (int)cidl);
    for ( i = 0; i < (int)cidl; ++i )
    {
      v39 = 0LL;
      v32 = (void **)&v39;
      pidl = 0LL;
      v34 = 1;
      v16 = ILLoadFromStreamEx(v14, &pidl) >= 0;
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v32);
      if ( v16 )
      {
        if ( rgpidl[1] == v38 )
          std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Emplace_reallocate<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
            rgpidl,
            rgpidl[1],
            &v39);
        else
          std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::_Emplace_back_with_unused_capacity<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
            rgpidl,
            &v39);
      }
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v39,
        0LL);
    }
    if ( rgpidl[1] != rgpidl[0]
      && v43 < (int)cidl
      && cidl == rgpidl[1] - rgpidl[0]
      && ((int (__fastcall *)(IStream *, signed int *, __int64))v14->lpVtbl->Read)(v14, &v43, 4LL) >= 0 )
    {
      v4 = ++v28;
      v5 = cidl + v29;
      v29 += cidl;
      ppv = 0LL;
      v17 = CoCreateInstance(&CLSID_ExplorerLauncher, 0LL, 1u, &GUID_bff9d750_faa3_41b5_8c40_274729644e22, &ppv);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE9C,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v17);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&ppv);
        if ( rgpidl[0] )
        {
          std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
            rgpidl[0],
            rgpidl[1]);
          std::_Deallocate<16>(rgpidl[0], ((char *)v38 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL);
          *(_OWORD *)rgpidl = 0LL;
          v38 = 0LL;
        }
LABEL_39:
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(v30);
        SHDeleteKeyW(hKey, 0LL);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        v31 = 0;
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v49 + 2));
        tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v47);
        return (unsigned int)v18;
      }
      v40 = 0LL;
      v32 = (void **)&v40;
      pidl = 0LL;
      v34 = 1;
      v18 = SHCreateShellItemArrayFromIDLists(cidl, rgpidl[0], (IShellItemArray **)&pidl);
      wil::details::out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>>(&v32);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEA0,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v18);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v40);
        wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&ppv);
        if ( rgpidl[0] )
        {
          std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
            rgpidl[0],
            rgpidl[1]);
          std::_Deallocate<16>(rgpidl[0], ((char *)v38 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL);
          *(_OWORD *)rgpidl = 0LL;
          v38 = 0LL;
        }
        goto LABEL_39;
      }
      (*(void (__fastcall **)(LPVOID, volatile signed __int32 *, __int128 *, __int64, signed int))(*(_QWORD *)ppv + 24LL))(
        ppv,
        v40,
        &v50,
        10LL,
        v43);
      v19 = v49;
      v39 = v49;
      if ( v49 )
        _InterlockedAdd(v49 + 70, 1u);
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v19 + 2));
      *((_BYTE *)v19 + 275) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v39);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v40);
      wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&ppv);
      goto LABEL_56;
    }
    v20 = v49;
    v39 = v49;
    if ( v49 )
      _InterlockedAdd(v49 + 70, 1u);
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v20 + 2));
    *((_BYTE *)v20 + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_data_control<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v39);
    if ( rgpidl[0] )
    {
      std::_Destroy_range<std::allocator<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>>(
        rgpidl[0],
        rgpidl[1]);
      std::_Deallocate<16>(rgpidl[0], ((char *)v38 - (char *)rgpidl[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(_OWORD *)rgpidl = 0LL;
      v38 = 0LL;
    }
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(v30);
    v4 = v28;
    v5 = v29;
LABEL_52:
    v8 = v27;
  }
  SHDeleteKeyW(hKey, 0LL);
LABEL_64:
  if ( FileExplorerTabsRestoreTelemetry::IsEnabled(v23, v22) )
  {
    wil::details::static_lazy<FileExplorerTabsRestoreTelemetry>::get(
      v25,
      _lambda_856feee317a2577ea08cce5fa5469f90_::_lambda_invoker_cdecl_);
    FileExplorerTabsRestoreTelemetry::RestoredWindowsAndTabs_(v26, v4, v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v49 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>::~test_watcher<tip2::details::merged_data<_tip_CreateSavedWindowsRestoreTabsTipTest,_tip_CreateSavedWindowsRestoreTabsTipTest>>(&v47);
  return 0LL;
}
