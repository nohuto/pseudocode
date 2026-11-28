/*
 * XREFs of ?_GetDataFromSource@CSuitesSubGroupDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C38D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Create@CSubGroupNameSortData@GridGrouping@@SAJPEBG0PEAPEAUISubGroupSortData@2@@Z @ 0x1802C1694 (-Create@CSubGroupNameSortData@GridGrouping@@SAJPEBG0PEAPEAUISubGroupSortData@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CSuitesSubGroupDataExtractor::_GetDataFromSource(
        GridGrouping::CSuitesSubGroupDataExtractor *this,
        struct IShellItem *a2,
        __int64 a3,
        struct IUnknown **a4)
{
  int v6; // ebx
  struct GridGrouping::ISubGroupSortData *v7; // rax
  struct GridGrouping::ISubGroupSortData *v9; // [rsp+30h] [rbp-49h] BYREF
  __int64 v10; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 *v11; // [rsp+40h] [rbp-39h] BYREF
  __int64 v12; // [rsp+48h] [rbp-31h]
  __int64 v13; // [rsp+50h] [rbp-29h]
  unsigned __int16 *v14; // [rsp+58h] [rbp-21h] BYREF
  __int64 v15; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+68h] [rbp-11h]
  __int128 v17; // [rsp+70h] [rbp-9h] BYREF
  int v18; // [rsp+80h] [rbp+7h]
  __int128 v19; // [rsp+90h] [rbp+17h] BYREF
  int v20; // [rsp+A0h] [rbp+27h]
  __int128 v21; // [rsp+A4h] [rbp+2Bh]
  int v22; // [rsp+B4h] [rbp+3Bh]

  *a4 = 0LL;
  v20 = 16;
  v19 = PKEY_Tile_SuiteDisplayName;
  v22 = 17;
  v21 = PKEY_Tile_SuiteSortName;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v10, 0LL);
  v6 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v10, a2, 1u, (__int64)&v19, 2u);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = PKEY_Tile_SuiteDisplayName;
    v18 = 16;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v10, &v17, (PWSTR *)&v11) >= 0
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v11,
                 (__int64)&pszStr1,
                 0xFFFFFFFFFFFFFFFFuLL),
          v6 >= 0) )
    {
      v18 = 17;
      v17 = PKEY_Tile_SuiteSortName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v10, &v17, (PWSTR *)&v14) >= 0
        || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                   (__int64)&v14,
                   (__int64 *)&v11),
            v6 >= 0) )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        v6 = GridGrouping::CSubGroupNameSortData::Create(v11, v14, &v9);
        if ( v6 >= 0 )
        {
          v7 = v9;
          v9 = 0LL;
          *a4 = (struct IUnknown *)v7;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v10);
  return (unsigned int)v6;
}
