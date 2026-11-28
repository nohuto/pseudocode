/*
 * XREFs of ?FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z @ 0x1805A1338
 * Callers:
 *     ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x18059CC60 (-s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180046304 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     Template_zd @ 0x1802455B0 (Template_zd.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall AppResolverCacheHelpers::FireChangeNotifyOnItem(
        AppResolverCacheHelpers *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  __int64 v8; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  IShellItem *psiParent; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  struct _WIN32_FIND_DATAW v13; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v4 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psiParent);
  if ( v4 >= 0 )
  {
    memset_0(&v13, 0, sizeof(v13));
    StringCchCopyW((char *)v13.cFileName, 260LL, (char *)&pvParam);
    v5 = _CreateFileSysBindCtx(0LL, &v13, &pbc);
    if ( v5 >= 0 )
    {
      v6 = SHCreateItemFromRelativeName(psiParent, a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
      if ( v6 >= 0 )
      {
        v7 = SHGetIDListFromObject(punk, &ppidl);
        if ( v7 >= 0 )
        {
          SHChangeNotify(0x2000, 0x3000u, ppidl, 0LL);
          CoTaskMemFree(ppidl);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_zd(v8, &Shell32_LauncherLayoutManager_ChangeNotify_Info, a2, 0x2000);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2210LL,
            (__int64)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v7);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2206LL,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v6);
      }
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2202LL,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v5);
    }
    ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2196LL,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v4);
  }
}
