/*
 * XREFs of SHGetTargetFolderIDList
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 *     SHGetTargetFolderItem
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z
 *     _anonymous_namespace_::GetTargetIdList
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    wil::details::in1diag3::Return_Hr(retaddr, 200LL, (__int64)"onecoreuap\\shell\\lib\\idllib.cpp", (const char *)v8);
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
      203LL,
      (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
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
      213LL,
      (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    return v8;
  }
  if ( (v13 & 0x20000000) != 0 || a3 && ((v13 & 0x10000) != 0 || ShouldTranslateForNavigation((struct IShellItem *)ppv)) )
  {
    pv = 0LL;
    if ( (int)anonymous_namespace_::GetTargetIdList((__int64 *)ppv, (LPITEMIDLIST *)&pv) >= 0 )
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
