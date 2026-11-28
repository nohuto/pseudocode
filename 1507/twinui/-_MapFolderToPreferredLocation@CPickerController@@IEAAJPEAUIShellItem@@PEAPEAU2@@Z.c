/*
 * XREFs of ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18041CC04
 * Callers:
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x18041B600 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x18042DD60 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     BindCtx_AddObjectParam @ 0x180024538 (BindCtx_AddObjectParam.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     GetParsingBindCtxFromItem @ 0x18051B448 (GetParsingBindCtxFromItem.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x18052226C (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 *     GetDefaultSaveLocationFromItem @ 0x180522A4C (GetDefaultSaveLocationFromItem.c)
 *     IsLibrary @ 0x180523108 (IsLibrary.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::_MapFolderToPreferredLocation(
        IBindCtx *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  HRESULT DefaultSaveLocationFromItem; // ebx
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rdi
  IBindCtx *pbc; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+40h] BYREF

  pbc = this;
  *a3 = 0LL;
  DefaultSaveLocationFromItem = -2147467259;
  if ( a2 )
  {
    if ( !(unsigned int)IsLibrary(a2) || (unsigned int)GetShouldNavPaneShowLibrariesFromRegistry() )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
    v6 = 0;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem(a2, v7, &v11);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      pv = 0LL;
      v8 = v11;
      CoTaskMemFree(0LL);
      DefaultSaveLocationFromItem = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v8 + 40LL))(
                                      v8,
                                      2147844096LL,
                                      &pv);
      if ( DefaultSaveLocationFromItem >= 0 )
      {
        pbc = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
        if ( (int)GetParsingBindCtxFromItem(v11, 0LL, &pbc) >= 0
          && (int)BindCtx_AddObjectParam((__int64)pbc, (__int64)L"Parse Translate Aliases", 0LL) < 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
        }
        DefaultSaveLocationFromItem = SHCreateItemFromParsingName(
                                        (PCWSTR)pv,
                                        pbc,
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        (void **)a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
      }
      else
      {
        v6 = 1;
      }
      CoTaskMemFree(pv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( DefaultSaveLocationFromItem < 0 )
    {
      if ( v6 )
        return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a3);
    }
  }
  return (unsigned int)DefaultSaveLocationFromItem;
}
