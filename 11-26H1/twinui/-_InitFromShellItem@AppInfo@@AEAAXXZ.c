/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1803B1CEC
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1803B1F48 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C6FB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011C450 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdx
  __int64 v3[2]; // [rsp+38h] [rbp-79h] BYREF
  PROPERTYKEY v4; // [rsp+48h] [rbp-69h] BYREF
  unsigned __int16 *v5; // [rsp+68h] [rbp-49h] BYREF
  __int64 v6; // [rsp+70h] [rbp-41h]
  __int64 v7; // [rsp+78h] [rbp-39h]
  __int128 v8; // [rsp+88h] [rbp-29h] BYREF
  int v9; // [rsp+98h] [rbp-19h]
  PROPERTYKEY v10; // [rsp+9Ch] [rbp-15h]
  __int128 v11; // [rsp+B0h] [rbp-1h]
  int v12; // [rsp+C0h] [rbp+Fh]
  __int128 v13; // [rsp+C4h] [rbp+13h]
  int v14; // [rsp+D4h] [rbp+23h]
  __int128 v15; // [rsp+D8h] [rbp+27h]
  int v16; // [rsp+E8h] [rbp+37h]

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  v8 = PKEY_Tile_LongDisplayName;
  v9 = 11;
  v10 = PKEY_ItemNameDisplay;
  v12 = 2;
  v11 = PKEY_Software_Publisher;
  v14 = 21;
  v16 = 17;
  v13 = PKEY_AppUserModel_PackageFullName;
  v3[0] = 0LL;
  v15 = PKEY_AppUserModel_PackageFamilyName;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v3, v1, 1u, (__int64)&v8, 5u) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    v4.pid = 11;
    v4.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                v3,
                (__int128 *)&v4,
                (unsigned __int16 **)this + 13) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
      *((_QWORD *)this + 14) = -1LL;
      *((_QWORD *)this + 15) = -1LL;
      v4 = PKEY_ItemNameDisplay;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        v3,
        (__int128 *)&v4,
        (unsigned __int16 **)this + 13);
    }
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v4.fmtid = (GUID)PKEY_Software_Publisher;
    v7 = -1LL;
    v4.pid = 2;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v3, (__int128 *)&v4, &v5) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v5);
      if ( v6 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 128,
          (__int64 *)&v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
    *((_QWORD *)this + 23) = -1LL;
    *((_QWORD *)this + 24) = -1LL;
    v4.pid = 21;
    v4.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v3,
      (__int128 *)&v4,
      (unsigned __int16 **)this + 22);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
    *((_QWORD *)this + 20) = -1LL;
    *((_QWORD *)this + 21) = -1LL;
    v4.pid = 17;
    v4.fmtid = (GUID)PKEY_AppUserModel_PackageFamilyName;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v3,
      (__int128 *)&v4,
      (unsigned __int16 **)this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v3);
}
