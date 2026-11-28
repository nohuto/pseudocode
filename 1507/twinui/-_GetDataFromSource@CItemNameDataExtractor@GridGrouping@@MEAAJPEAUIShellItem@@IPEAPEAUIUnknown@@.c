/*
 * XREFs of ?_GetDataFromSource@CItemNameDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3270
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@CItemNameSortData@GridGrouping@@SAJPEBGPEAPEAUIItemSortData@2@@Z @ 0x1802C1440 (-Create@CItemNameSortData@GridGrouping@@SAJPEBGPEAPEAUIItemSortData@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CItemNameDataExtractor::_GetDataFromSource(
        GridGrouping::CItemNameDataExtractor *this,
        struct IShellItem *a2,
        __int64 a3,
        struct IUnknown **a4)
{
  int v6; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  struct GridGrouping::IItemSortData *v8; // rax
  struct GridGrouping::IItemSortData *v10; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-31h] BYREF
  __int64 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h]
  __int64 v14[2]; // [rsp+50h] [rbp-19h] BYREF
  PROPERTYKEY v15; // [rsp+60h] [rbp-9h] BYREF
  __int128 v16; // [rsp+80h] [rbp+17h] BYREF
  int v17; // [rsp+90h] [rbp+27h]
  PROPERTYKEY v18; // [rsp+94h] [rbp+2Bh]

  *a4 = 0LL;
  v17 = 11;
  v16 = PKEY_Tile_LongDisplayName;
  v18 = PKEY_ItemNameSortOverride;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v14, 0LL);
  v6 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v14, a2, 1u, (__int64)&v16, 2u);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v15 = PKEY_ItemNameSortOverride;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                v14,
                (__int128 *)&v15,
                (PWSTR *)&v11) >= 0 )
      goto LABEL_5;
    v15.pid = 11;
    v15.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                v14,
                (__int128 *)&v15,
                (PWSTR *)&v11) >= 0
      || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11),
          lpVtbl = a2->lpVtbl,
          v12 = -1LL,
          v13 = -1LL,
          v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))lpVtbl->GetDisplayName)(
                 a2,
                 0LL,
                 &v11),
          v6 >= 0) )
    {
LABEL_5:
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v6 = GridGrouping::CItemNameSortData::Create(v11, &v10);
      if ( v6 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a4 = (struct IUnknown *)v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v14);
  return (unsigned int)v6;
}
