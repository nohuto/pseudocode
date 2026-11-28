/*
 * XREFs of ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D7680
 * Callers:
 *     ?ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z @ 0x180012490 (-ActivateDesktopTile@CAppResolver@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?GetAppCount@CCacheInstance@@QEBAHXZ @ 0x1800A601C (-GetAppCount@CCacheInstance@@QEBAHXZ.c)
 *     ?_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU?$OFFSET@VCCacheShortcut@@@@W4GetBestShortcutType@1@@Z @ 0x1800AAE40 (-_GetBestShortcut@CCacheAppInfo@@AEBAPEBVCCacheShortcut@@PEBXPEAPEBU-$OFFSET@VCCacheShortcut@@@@.c)
 *     ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x1800BA500 (-CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetShortcutForAppID(
        CAppResolverCacheManager **this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  unsigned int v5; // ebp
  CCacheInstance *CacheInstance; // rax
  CCacheInstance *v7; // rdi
  char v8; // r15
  __int64 v9; // r14
  __int64 AppCount; // r13
  const struct CCacheShortcut *v11; // rsi
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v14; // rbx
  const WCHAR *v15; // r8
  AppResolverCacheHelpers *BestShortcut; // rax
  const void *v17; // r8
  const ITEMIDLIST *FullIDList; // rax
  ITEMIDLIST *v19; // rbx
  HRESULT v20; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-B8h]
  CCacheInstance *v24; // [rsp+38h] [rbp-A0h] BYREF
  void *v25[10]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v25, "AppResolver_GetShortcutForAppID");
  *a3 = 0LL;
  v5 = -2147467259;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[12]);
  v24 = CacheInstance;
  v7 = CacheInstance;
  if ( CacheInstance )
  {
    v8 = 0;
    v9 = 0LL;
    AppCount = (int)CCacheInstance::GetAppCount(CacheInstance);
    do
    {
      if ( v9 >= AppCount )
        break;
      v11 = (const struct CCacheShortcut *)*((_QWORD *)v7 + 2);
      v12 = *(unsigned int *)(*((_QWORD *)v7 + 4) + 36LL);
      if ( (_DWORD)v12 == -1 )
        v13 = 0LL;
      else
        v13 = (char *)v11 + v12;
      if ( *(_DWORD *)&v13[4 * v9] == -1 )
        v14 = 0LL;
      else
        v14 = (__int64)v11 + *(unsigned int *)&v13[4 * v9];
      if ( *(_DWORD *)(v14 + 24) == -1 )
        v15 = 0LL;
      else
        v15 = (const WCHAR *)((char *)v11 + *(unsigned int *)(v14 + 24));
      if ( CompareStringOrdinal(a2, -1, v15, -1, 1) == 2 )
      {
        BestShortcut = (AppResolverCacheHelpers *)CCacheAppInfo::_GetBestShortcut(v14, (__int64)v11, 0LL, 0);
        if ( BestShortcut
          || (BestShortcut = (AppResolverCacheHelpers *)CCacheAppInfo::_GetBestShortcut(v14, (__int64)v11, 0LL, 2)) != 0LL )
        {
          v8 = 1;
          FullIDList = (const ITEMIDLIST *)AppResolverCacheHelpers::CreateFullIDList(BestShortcut, v11, v17);
          v19 = (ITEMIDLIST *)FullIDList;
          if ( FullIDList )
          {
            v20 = SHCreateItemFromIDList(FullIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
            v5 = v20;
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x643,
                (unsigned int)"shell\\shell32\\appresolver.cpp",
                (const char *)(unsigned int)v20,
                bIgnoreCase);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x640,
              (unsigned int)"shell\\shell32\\appresolver.cpp",
              (const char *)0x8007000ELL,
              bIgnoreCase);
            v5 = -2147024882;
          }
          CoTaskMemFree(v19);
        }
      }
      ++v9;
    }
    while ( !v8 );
  }
  CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v24);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v25);
  return v5;
}
