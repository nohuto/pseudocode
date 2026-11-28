/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBGPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180275744
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275B74 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x180270C04 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z @ 0x180272198 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBGPEAH@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@@Z @ 0x180273BA4 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180274430 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027686C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileForAssocHandler(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        const unsigned __int16 *a3,
        struct DirectUI::Element **a4,
        struct ISharedBitmap **a5,
        enum AppCategories *a6)
{
  struct ISharedBitmap **v6; // rax
  int v9; // esi
  int v10; // r14d
  __int64 v11; // rdi
  struct ISharedBitmap *v12; // r15
  int Icon; // eax
  int v14; // eax
  CImmersiveOpenWithUI *v15; // rcx
  const WCHAR *v16; // r8
  struct IAssocHandlerVtbl *lpVtbl; // rax
  const WCHAR *v18; // rbx
  const WCHAR *FileNameW; // rdi
  const WCHAR *v20; // rax
  CImmersiveOpenWithUI *v21; // rcx
  struct DirectUI::Element *v22; // r8
  unsigned int v23; // edx
  CImmersiveOpenWithUI *v24; // rcx
  __int64 v26; // [rsp+48h] [rbp-59h] BYREF
  struct DirectUI::Element *v27; // [rsp+50h] [rbp-51h] BYREF
  struct ISharedBitmap *v28; // [rsp+58h] [rbp-49h] BYREF
  __int64 v29; // [rsp+60h] [rbp-41h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-39h] BYREF
  __int64 v31; // [rsp+70h] [rbp-31h]
  __int64 v32; // [rsp+78h] [rbp-29h]
  PCWSTR pszItem; // [rsp+80h] [rbp-21h] BYREF
  __int64 v34; // [rsp+88h] [rbp-19h]
  __int64 v35; // [rsp+90h] [rbp-11h]
  __int64 v36; // [rsp+98h] [rbp-9h] BYREF
  LPCWSTR pszPath; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v38; // [rsp+A8h] [rbp+7h]
  __int64 v39; // [rsp+B0h] [rbp+Fh]
  void *ppv; // [rsp+100h] [rbp+5Fh] BYREF
  const unsigned __int16 *v41; // [rsp+108h] [rbp+67h]
  struct DirectUI::Element **v42; // [rsp+110h] [rbp+6Fh]

  v42 = a4;
  v41 = a3;
  v6 = a5;
  *a4 = 0LL;
  v27 = 0LL;
  pszItem = 0LL;
  *v6 = 0LL;
  v9 = 8;
  v10 = -2147467259;
  v34 = 0LL;
  v35 = 0LL;
  v29 = 0LL;
  *(_DWORD *)a6 = 8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
         &v29) >= 0 )
  {
    ppv = 0LL;
    v11 = v29;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
    v34 = -1LL;
    v35 = -1LL;
    if ( (*(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v11 + 32LL))(v11, &pszItem) >= 0
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)&pszItem) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &ppv) >= 0 )
        v10 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, struct DirectUI::Element **))(**((_QWORD **)this + 25)
                                                                                              + 48LL))(
                *((_QWORD *)this + 25),
                ppv,
                6LL,
                &v27);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v28 = 0LL;
  v12 = 0LL;
  if ( v10 >= 0 )
    goto LABEL_13;
  v26 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>((_QWORD *)this + 25, &v26) >= 0 )
  {
    v36 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
    Icon = CImmersiveOpenWithUI::_GetIcon(this, a2, &v28);
    v12 = v28;
    if ( Icon >= 0 )
      ((void (__fastcall *)(struct ISharedBitmap *, __int64 *))v28->lpVtbl->GetSharedBitmap)(v28, &v36);
    LODWORD(ppv) = CImmersiveColor::GetColor(4u);
    v10 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, __int64, void **, int, struct DirectUI::Element **))(*(_QWORD *)v26 + 48LL))(
            v26,
            v41,
            0LL,
            v36,
            &ppv,
            6,
            &v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( v10 >= 0 )
  {
LABEL_13:
    v14 = ((__int64 (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->IsRecommended)(a2);
    lpString1 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    if ( !v14 )
      v9 = 4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v31 = -1LL;
    v32 = -1LL;
    CImmersiveOpenWithUI::TryGetProgIdFromHandler(v15, a2, (unsigned __int16 **)&lpString1);
    v16 = (const WCHAR *)*((_QWORD *)this + 48);
    if ( v16 )
    {
      if ( lpString1 )
      {
        if ( CompareStringOrdinal(lpString1, -1, v16, -1, 1) == 2 )
          v9 = 1;
      }
      else
      {
        pszPath = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        lpVtbl = a2->lpVtbl;
        v38 = -1LL;
        v39 = -1LL;
        if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *))lpVtbl->GetName)(a2, &pszPath) >= 0 )
        {
          v18 = (const WCHAR *)*((_QWORD *)this + 48);
          FileNameW = PathFindFileNameW(pszPath);
          v20 = PathFindFileNameW(v18);
          if ( CompareStringOrdinal(v20, -1, FileNameW, -1, 1) == 2 )
            v9 = 1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_b4f4f4f9_2d0d_4acb_a6ec_ff7296131313,
           &v26) >= 0 )
    {
      if ( (int)CImmersiveOpenWithUI::GetFeaturedAppStringId(lpString1, (int *)&ppv) >= 0 )
      {
        v22 = v27;
        v23 = (unsigned int)ppv;
        v9 |= 2u;
        *((_BYTE *)this + 421) = 1;
        v10 = CImmersiveOpenWithUI::SetTileDescriptionText(v21, v23, v22);
      }
      if ( (v9 & 0xA) == 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) )
      {
        DirectUI::Element::SetID(v27, L"New");
        v10 = CImmersiveOpenWithUI::SetTileDescriptionText(v24, 0xC89u, v27);
      }
    }
    v28 = 0LL;
    *v42 = v27;
    *a5 = v12;
    *(_DWORD *)a6 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  return (unsigned int)v10;
}
