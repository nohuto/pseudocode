/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x18059E37C
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x18059E5D0 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall AppInfo::_InitFromShellItem(LARGE_INTEGER *this)
{
  _QWORD v2[2]; // [rsp+38h] [rbp-79h] BYREF
  PROPERTYKEY v3; // [rsp+48h] [rbp-69h] BYREF
  LARGE_INTEGER v4; // [rsp+68h] [rbp-49h] BYREF
  __int64 v5; // [rsp+70h] [rbp-41h]
  __int64 v6; // [rsp+78h] [rbp-39h]
  __int128 v7; // [rsp+88h] [rbp-29h] BYREF
  int v8; // [rsp+98h] [rbp-19h]
  PROPERTYKEY v9; // [rsp+9Ch] [rbp-15h]
  __int128 v10; // [rsp+B0h] [rbp-1h]
  int v11; // [rsp+C0h] [rbp+Fh]
  __int128 v12; // [rsp+C4h] [rbp+13h]
  int v13; // [rsp+D4h] [rbp+23h]
  struct _tagpropertykey v14; // [rsp+D8h] [rbp+27h]

  v8 = 11;
  v7 = PKEY_Tile_LongDisplayName;
  v9 = PKEY_ItemNameDisplay;
  v11 = 2;
  v13 = 21;
  v10 = PKEY_Software_Publisher;
  v14 = PKEY_AppUserModel_PackageFamilyName;
  v12 = PKEY_AppUserModel_PackageFullName;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v2, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)v2,
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[12].QuadPart,
              1u,
              (__int64)&v7,
              5u) >= 0 )
  {
    v3.pid = 11;
    v3.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[13]);
    this[14].QuadPart = -1LL;
    this[15].QuadPart = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v2, (__int128 *)&v3, this + 13) < 0 )
    {
      v3 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[13]);
      this[14].QuadPart = -1LL;
      this[15].QuadPart = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v2, (__int128 *)&v3, this + 13);
    }
    v4.QuadPart = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    v3.fmtid = (GUID)PKEY_Software_Publisher;
    v3.pid = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    v5 = -1LL;
    v6 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v2, (__int128 *)&v3, &v4) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v4);
      if ( v5 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)&this[16],
          (__int64 *)&v4);
    }
    v3.pid = 21;
    v3.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[22]);
    this[23].QuadPart = -1LL;
    this[24].QuadPart = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v2, (__int128 *)&v3, this + 22);
    v3 = PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[19]);
    this[20].QuadPart = -1LL;
    this[21].QuadPart = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v2, (__int128 *)&v3, this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v2);
}
