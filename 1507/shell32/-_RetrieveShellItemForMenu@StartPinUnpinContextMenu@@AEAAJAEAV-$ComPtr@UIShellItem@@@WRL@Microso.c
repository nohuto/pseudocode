/*
 * XREFs of ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18059C534
 * Callers:
 *     ?InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18059A820 (-InvokeCommand@StartPinUnpinContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18059B020 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180047620 (SHCreateItemFromParsingName.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_RetrieveShellItemForMenu(__int64 a1, __int64 *a2)
{
  void *v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int IDList; // eax
  __int64 v11; // rdx
  ITEMIDLIST *v12; // rcx
  ITEMIDLIST *v13; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  PCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 32),
         &IID_IShellLinkW,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &ppvOut) < 0 )
  {
    v9 = *(_QWORD *)(a1 + 56);
    pidl = 0LL;
    IDList = DataObj_GetIDList(v9, 10, (LPITEMIDLIST *)&pidl);
    v6 = IDList;
    if ( IDList >= 0 )
    {
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a2);
      IDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
      v6 = IDList;
      if ( IDList >= 0 )
      {
        v13 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        CoTaskMemFree(v13);
        goto LABEL_15;
      }
      v11 = 845LL;
    }
    else
    {
      v11 = 844LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)IDList);
    v12 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    CoTaskMemFree(v12);
    goto LABEL_16;
  }
  pszPath = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = ppvOut;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v18 = -1LL;
  v19 = -1LL;
  if ( (*(unsigned int (__fastcall **)(void *, PCWSTR *))(*(_QWORD *)v4 + 64LL))(v4, &pszPath)
    || !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&pszPath) )
  {
    v6 = -2147467259;
    v8 = 838LL;
    v7 = 2147500037LL;
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a2);
  v5 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_15:
    v6 = 0;
    goto LABEL_16;
  }
  v7 = (unsigned int)v5;
  v8 = 839LL;
LABEL_8:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
    (const char *)v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_16:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppvOut);
  return v6;
}
