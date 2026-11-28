/*
 * XREFs of ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180275B74
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180276068 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18002A078 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$As@UIObjectWithProgID@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E08D4 (--$As@UIObjectWithProgID@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9D20 (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ??0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@@@Z @ 0x18027143C (--0ElementData@CImmersiveOpenWithUI@@QEAA@PEAUIAssocHandler@@PEAUISharedBitmap@@W4AppCategories@.c)
 *     ??_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z @ 0x1802717D4 (--_GElementData@CImmersiveOpenWithUI@@QEAAPEAXI@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802738B8 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBQEAUElementData@CImmersiveOpenWithUI@@PEAPEAU45@@Z @ 0x1802744EC (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBGPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180275744 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBGPEAPEAVElement@Dir.c)
 *     ?DeleteItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEB_K@Z @ 0x1802CDAA8 (-DeleteItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileFromHandler(DirectUI::Element **this, __int64 *a2)
{
  struct IAssocHandler *v4; // rdi
  int updated; // esi
  struct DirectUI::Element *v6; // rdi
  struct ISharedBitmap *v7; // rdi
  WCHAR *v8; // rbx
  int v9; // eax
  DirectUI::Element *v10; // rdi
  void *v11; // rax
  __int64 v12; // rdx
  char v13; // r15
  CImmersiveOpenWithUI::ElementData *v14; // rbx
  LPWSTR pszPath; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+60h] [rbp-10h]
  CImmersiveOpenWithUI::ElementData *v23; // [rsp+B8h] [rbp+48h] BYREF
  struct ISharedBitmap *v24; // [rsp+C0h] [rbp+50h] BYREF
  struct DirectUI::Element *v25; // [rsp+C8h] [rbp+58h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = (struct IAssocHandler *)*a2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  updated = ((__int64 (__fastcall *)(struct IAssocHandler *, unsigned __int16 **))v4->lpVtbl->GetUIName)(v4, &v17);
  if ( updated >= 0 )
    goto LABEL_14;
  v25 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IObjectWithProgID>(a2, (__int64 *)&v25) >= 0 )
  {
    v6 = v25;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    if ( (*(int (__fastcall **)(struct DirectUI::Element *, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v20) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( (int)AssocCreateElement(&CLSID_AssocFixedProgidElement, &GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707, &v23) >= 0
        && (*(int (__fastcall **)(CImmersiveOpenWithUI::ElementData *, __int64))(*(_QWORD *)v23 + 32LL))(v23, v20) >= 0
        && (int)Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v23, (__int64 *)&v24) >= 0 )
      {
        v7 = v24;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        updated = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64, _QWORD, unsigned __int16 **))v7->lpVtbl->GetSharedBitmap)(
                    v7,
                    34013184LL,
                    0LL,
                    &v17);
        if ( updated >= 0 )
        {
          updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                      (__int64 *)&v17,
                      &pszPath);
          if ( updated >= 0 )
          {
            v8 = pszPath;
            PathRemoveArgsW(pszPath);
            PathUnquoteSpacesW(v8);
            if ( !PathFileExistsW(v8) && GetLastError() == 2 )
              updated = -2147467259;
            CoTaskMemFree(v8);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  if ( updated >= 0 )
  {
LABEL_14:
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
    v9 = CImmersiveOpenWithUI::_CreateTileForAssocHandler(
           (CImmersiveOpenWithUI *)this,
           (struct IAssocHandler *)*a2,
           v17,
           &v25,
           &v24,
           (enum AppCategories *)&v23);
    v10 = v25;
    updated = v9;
    if ( v9 < 0 )
    {
LABEL_36:
      DirectUI::Element::Destroy(v10, 0);
      goto LABEL_37;
    }
    v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = (char)v23;
    if ( v11 )
    {
      v14 = (CImmersiveOpenWithUI::ElementData *)CImmersiveOpenWithUI::ElementData::ElementData(
                                                   (__int64)v11,
                                                   *a2,
                                                   (__int64)v24,
                                                   (int)v23);
      v23 = v14;
    }
    else
    {
      v14 = 0LL;
      v23 = 0LL;
    }
    if ( !v14 )
    {
      updated = -2147024882;
      goto LABEL_34;
    }
    updated = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                (__int64)(this + 40),
                v12,
                &v25,
                &v23);
    if ( updated >= 0 )
    {
      if ( (v13 & 1) != 0 )
      {
        updated = DirectUI::Element::Add(this[17], v10);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 74);
          if ( (*((_BYTE *)this + 428) & 1) == 0 )
            CImmersiveOpenWithUI::SetSelectedTile(this, v10);
          goto LABEL_37;
        }
        goto LABEL_33;
      }
      if ( (v13 & 2) != 0 )
      {
        updated = DirectUI::Element::Add(this[18], v10);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 75);
LABEL_37:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
          goto LABEL_38;
        }
      }
      else if ( (v13 & 4) != 0 )
      {
        updated = DirectUI::Element::Add(this[19], v10);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 76);
          goto LABEL_37;
        }
      }
      else
      {
        updated = DirectUI::Element::Add(this[20], v10);
        if ( updated >= 0 )
        {
          ++*((_DWORD *)this + 77);
          goto LABEL_37;
        }
      }
    }
LABEL_33:
    v14 = v23;
LABEL_34:
    CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      this + 40,
      &v25);
    if ( v14 )
      CImmersiveOpenWithUI::ElementData::`scalar deleting destructor'(v14);
    goto LABEL_36;
  }
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)updated;
}
