/*
 * XREFs of ?_PrunePinnedListPinnedImmersiveApps@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@@Z @ 0x1800F85E4
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ??$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@AEAAJAEBU_GUID@@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@Z @ 0x1800F86F0 (--$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@A.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_PrunePinnedListPinnedImmersiveApps(
        CAppResolverCacheBuilder *this,
        struct CCacheInstance *a2)
{
  HRESULT v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int128 v7; // xmm6
  int v8; // eax
  __int64 v9; // rcx
  LPITEMIDLIST v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  struct CCacheInstance *v14; // [rsp+68h] [rbp+18h] BYREF

  v14 = a2;
  if ( IsXamlStartMenuEnabled() )
    return 0LL;
  ppidl = 0LL;
  v3 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl);
  v5 = v3;
  if ( v3 >= 0 )
  {
    *(_QWORD *)&v11 = &ppidl;
    *((_QWORD *)&v11 + 1) = &v14;
    v7 = v11;
    v8 = CAppResolverCacheBuilder::_EnumeratePinnedList<_lambda_cb384a4b8492c64442f490516193e6d2_>(
           v4,
           &CLSID_StartMenuPin,
           &v11);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1FA,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v8,
        v11);
    v11 = v7;
    v3 = CAppResolverCacheBuilder::_EnumeratePinnedList<_lambda_cb384a4b8492c64442f490516193e6d2_>(
           v9,
           &CLSID_TaskbandPin,
           &v11);
    if ( v3 >= 0 )
      goto LABEL_10;
    v6 = 507LL;
  }
  else
  {
    v6 = 475LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
    (const char *)(unsigned int)v3,
    v11);
LABEL_10:
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
  return v5;
}
