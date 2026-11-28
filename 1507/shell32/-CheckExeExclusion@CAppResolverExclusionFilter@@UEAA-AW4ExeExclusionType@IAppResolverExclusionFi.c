/*
 * XREFs of ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x180078280
 * Callers:
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800D7CE0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x1800F79E4 (-_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_AB.c)
 * Callees:
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverExclusionFilter::CheckExeExclusion(__int64 a1, const WCHAR *a2, char a3)
{
  unsigned int v6; // esi
  const WCHAR *ExtensionW; // rax
  const WCHAR *v8; // rbx
  char v9; // r15
  void *v10; // rdi
  LPWSTR FileNameW; // [rsp+30h] [rbp-40h]
  CLSID clsid; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-18h]

  v6 = 0;
  ExtensionW = PathFindExtensionW(a2);
  v8 = ExtensionW;
  if ( ExtensionW )
  {
    if ( !StrCmpICW(ExtensionW, L".msc") )
      return 1;
    if ( !StrCmpICW(v8, L".exe") )
    {
      v9 = 0;
      FileNameW = PathFindFileNameW(a2);
      if ( DPA_Search(*(HDPA *)(a1 + 32), FileNameW, 0, pfnCompare, 0LL, 1u) != -1
        || !a3 && DPA_Search(*(HDPA *)(a1 + 40), FileNameW, 0, pfnCompare, 0LL, 1u) != -1 )
      {
        return 2;
      }
      v10 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 48), 0LL);
      ppv = v10;
      if ( v10
        || (clsid = CLSID_QueryAssociations,
            AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv),
            (v10 = ppv) != 0LL) )
      {
        if ( (*(int (__fastcall **)(void *, __int64, LPWSTR))(*(_QWORD *)v10 + 24LL))(v10, 2LL, FileNameW) >= 0
          && (*(int (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, 2LL) >= 0 )
        {
          if ( SHQueryValueExW(hkey, L"NoStartPage", 0LL, 0LL, 0LL, 0LL) )
          {
            if ( a3 || (v9 = 1, SHQueryValueExW(hkey, L"IsHostApp", 0LL, 0LL, 0LL, 0LL)) )
              v9 = 0;
          }
          else
          {
            v9 = 1;
          }
          RegCloseKey(hkey);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 48), (signed __int64)ppv, 0LL) )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        if ( v9 )
          return 2;
      }
      return 1;
    }
  }
  return v6;
}
