/*
 * XREFs of ?_GetDataFromSource@CSubGroupModernCategorySortDataExtractor@GridGrouping@@MEAAJPEAUIShellItem@@IPEAPEAUIUnknown@@@Z @ 0x1802C3770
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
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?Create@CSubGroupCategorySortData@GridGrouping@@SAJPEBG0HPEAPEAUISubGroupSortData@2@@Z @ 0x1802C15CC (-Create@CSubGroupCategorySortData@GridGrouping@@SAJPEBG0HPEAPEAUISubGroupSortData@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CSubGroupModernCategorySortDataExtractor::_GetDataFromSource(
        GridGrouping::CSubGroupModernCategorySortDataExtractor *this,
        struct IShellItem *a2,
        __int64 a3,
        struct IUnknown **a4)
{
  int v6; // edi
  int As; // ebx
  struct GridGrouping::ISubGroupSortData *v8; // rax
  struct GridGrouping::ISubGroupSortData *v10; // [rsp+30h] [rbp-29h] BYREF
  __int64 v11; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *v12; // [rsp+40h] [rbp-19h] BYREF
  __int64 v13; // [rsp+48h] [rbp-11h]
  __int64 v14; // [rsp+50h] [rbp-9h]
  __int128 v15; // [rsp+60h] [rbp+7h] BYREF
  int v16; // [rsp+70h] [rbp+17h]
  __int128 v17; // [rsp+80h] [rbp+27h] BYREF
  int v18; // [rsp+90h] [rbp+37h]

  *a4 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v17 = PKEY_Launcher_WinStoreCategoryName;
  v18 = 22;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v11, 0LL);
  v6 = 1;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v11, a2, 8u, (__int64)&v17, 1u) < 0
    || (v16 = 22,
        v15 = PKEY_Launcher_WinStoreCategoryName,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12),
        v13 = -1LL,
        v14 = -1LL,
        As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&v11, &v15, (PWSTR *)&v12),
        As < 0) )
  {
    As = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (__int64)&v12,
           (HINSTANCE)&_ImageBase,
           4070LL);
  }
  else
  {
    v6 = 0;
  }
  if ( As >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v10 = 0LL;
    As = GridGrouping::CSubGroupCategorySortData::Create(v12, v12, v6, &v10);
    if ( As >= 0 )
    {
      v8 = v10;
      v10 = 0LL;
      *a4 = (struct IUnknown *)v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)As;
}
