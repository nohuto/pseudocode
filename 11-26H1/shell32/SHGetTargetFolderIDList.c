/*
 * XREFs of SHGetTargetFolderIDList @ 0x18006E2C0
 * Callers:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18002E32C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006F59C (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetTargetFolderItem @ 0x1801E15F4 (SHGetTargetFolderItem.c)
 *     SHBrowseForFolderA @ 0x18032D4B0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18032D810 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EEE78 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _anonymous_namespace_::GetTargetIdList @ 0x18006E758 (_anonymous_namespace_--GetTargetIdList.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x180537194 (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetTargetFolderIDList(LPCITEMIDLIST pidl, _QWORD *a2, char a3)
{
  void *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  void *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  void *v15; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a2 = 0LL;
  if ( !pidl )
  {
    v8 = -2147024809;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)v8);
    CoTaskMemFree(0LL);
    return v8;
  }
  v6 = ILClone(pidl);
  v15 = v6;
  if ( !v6 )
  {
    v8 = -2147024882;
    goto LABEL_11;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    return v8;
  }
  v13 = 0;
  v9 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 536936448LL, &v13);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    return v8;
  }
  if ( (v13 & 0x20000000) != 0 || a3 && ((v13 & 0x10000) != 0 || ShouldTranslateForNavigation((struct IShellItem *)ppv)) )
  {
    pv = 0LL;
    if ( (int)anonymous_namespace_::GetTargetIdList(ppv, &pv) >= 0 )
    {
      v6 = pv;
      pv = 0LL;
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    }
    v10 = pv;
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  *a2 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CoTaskMemFree(0LL);
  return 0LL;
}
