/*
 * XREFs of ?s_ExtractInformation@CFileReveal@@SAJPEAUIShellItem2@@W4FILE_REVEAL_MODE@@UtagSIZE@@W4KIND_FLAGS@@PEAPEAVCRevealData@@@Z @ 0x180369E84
 * Callers:
 *     _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::operator() @ 0x18036957C (_lambda_c8bfdc82757ca140a155e25c4f77ce1e_--operator().c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCRevealData@@QEAAPEAXI@Z @ 0x180369708 (--_GCRevealData@@QEAAPEAXI@Z.c)
 *     ?s_GetNextValue@CFileReveal@@SAJPEAUIShellItem2@@PEAUIPropertyDescriptionList@@IPEAPEAGPEAI@Z @ 0x18036A218 (-s_GetNextValue@CFileReveal@@SAJPEAUIShellItem2@@PEAUIPropertyDescriptionList@@IPEAPEAGPEAI@Z.c)
 *     ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18051F328 (-GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFileReveal::s_ExtractInformation(struct IShellItem *a1, int a2, int a3, char a4, LPVOID **a5)
{
  _QWORD *v8; // rax
  LPVOID **v9; // r14
  HRESULT NextValue; // esi
  char v11; // r12
  LPVOID *v12; // rsi
  unsigned int TileBackgroundColorForItem; // ebx
  LPVOID *v14; // rax
  const WCHAR *v15; // rbx
  LPVOID *v16; // rbx
  LPVOID *v17; // rbx
  bool v18; // sf
  LPVOID *v19; // rbx
  LPVOID *v20; // rbx
  LPVOID *v21; // rbx
  LPVOID *v22; // rdi
  LPVOID *v23; // rdi
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  LPCWSTR pszPropList; // [rsp+38h] [rbp-8h] BYREF

  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    *((_BYTE *)v8 + 56) = 0;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = a5;
  *a5 = (LPVOID *)v8;
  if ( !v8 )
    return (unsigned int)-2147024882;
  v11 = 1;
  if ( a2 != 1 )
  {
    v11 = 0;
    goto LABEL_16;
  }
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  NextValue = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, LPVOID ***))a1->lpVtbl->QueryInterface)(
                a1,
                &GUID_bcc18b79_ba16_442f_80c4_8a59c30c463b,
                &a5);
  if ( NextValue >= 0 )
  {
    v12 = *v9;
    LODWORD(ppv) = a3;
    HIDWORD(ppv) = a3;
    NextValue = ((__int64 (__fastcall *)(LPVOID **, void *, __int64, LPVOID *))(*a5)[3])(a5, ppv, 8LL, v12 + 6);
    if ( NextValue < 0 )
    {
      NextValue = ((__int64 (__fastcall *)(LPVOID **, void *, __int64, LPVOID *))(*a5)[3])(a5, ppv, 4LL, *v9 + 6);
      if ( NextValue >= 0 )
      {
        TileBackgroundColorForItem = GetTileBackgroundColorForItem(a1);
        if ( TileBackgroundColorForItem == (unsigned int)CImmersiveColor::GetColor(0xAu) )
          TileBackgroundColorForItem = CImmersiveColor::GetColor(0x422u);
        v14 = *v9;
        *((_BYTE *)v14 + 56) = 1;
        *((_DWORD *)v14 + 15) = TileBackgroundColorForItem;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  if ( NextValue >= 0 )
  {
LABEL_16:
    pszPropList = 0LL;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, LPCWSTR *))a1->lpVtbl[2].AddRef)(
           a1,
           &PKEY_PropList_ContentViewModeForBrowse,
           &pszPropList) < 0 )
    {
      v23 = *v9;
      CoTaskMemFree(**v9);
      NextValue = ((__int64 (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, LPVOID *))a1->lpVtbl[2].AddRef)(
                    a1,
                    &PKEY_ItemNameDisplay,
                    v23);
LABEL_32:
      CoTaskMemFree((LPVOID)pszPropList);
      if ( NextValue >= 0 )
        return (unsigned int)NextValue;
      goto LABEL_33;
    }
    ppv = 0LL;
    v15 = (const WCHAR *)L"prop:System.ItemNameDisplay;System.Media.Duration;System.Size;System.DateModified";
    if ( (a4 & 0x1C) == 0 )
      v15 = pszPropList;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    NextValue = PSGetPropertyDescriptionListFromString(v15, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
    if ( NextValue < 0 )
    {
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_32;
    }
    v16 = *v9;
    LODWORD(a5) = 0;
    CoTaskMemFree(*v16);
    NextValue = CFileReveal::s_GetNextValue(
                  (struct IShellItem2 *)a1,
                  (struct IPropertyDescriptionList *)ppv,
                  0,
                  (unsigned __int16 **)v16,
                  (unsigned int *)&a5);
    if ( !NextValue )
    {
      v17 = *v9;
      CoTaskMemFree((*v9)[1]);
      NextValue = CFileReveal::s_GetNextValue(
                    (struct IShellItem2 *)a1,
                    (struct IPropertyDescriptionList *)ppv,
                    (unsigned int)a5,
                    (unsigned __int16 **)v17 + 1,
                    (unsigned int *)&a5);
    }
    if ( v11 )
    {
      v18 = NextValue < 0;
      if ( NextValue )
        goto LABEL_28;
      v19 = *v9;
      CoTaskMemFree((*v9)[2]);
      NextValue = CFileReveal::s_GetNextValue(
                    (struct IShellItem2 *)a1,
                    (struct IPropertyDescriptionList *)ppv,
                    (unsigned int)a5,
                    (unsigned __int16 **)v19 + 2,
                    (unsigned int *)&a5);
      if ( !NextValue )
      {
        v20 = *v9;
        CoTaskMemFree((*v9)[3]);
        NextValue = CFileReveal::s_GetNextValue(
                      (struct IShellItem2 *)a1,
                      (struct IPropertyDescriptionList *)ppv,
                      (unsigned int)a5,
                      (unsigned __int16 **)v20 + 3,
                      (unsigned int *)&a5);
        if ( !NextValue )
        {
          v21 = *v9;
          CoTaskMemFree((*v9)[4]);
          NextValue = CFileReveal::s_GetNextValue(
                        (struct IShellItem2 *)a1,
                        (struct IPropertyDescriptionList *)ppv,
                        (unsigned int)a5,
                        (unsigned __int16 **)v21 + 4,
                        (unsigned int *)&a5);
        }
      }
    }
    v18 = NextValue < 0;
LABEL_28:
    if ( !v18 )
    {
      v22 = *v9;
      CoTaskMemFree((*v9)[5]);
      ((void (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, LPVOID *))a1->lpVtbl[2].AddRef)(
        a1,
        &PKEY_ItemFolderPathDisplay,
        v22 + 5);
    }
    goto LABEL_30;
  }
LABEL_33:
  if ( *v9 )
    CRevealData::`scalar deleting destructor'(*v9);
  *v9 = 0LL;
  return (unsigned int)NextValue;
}
