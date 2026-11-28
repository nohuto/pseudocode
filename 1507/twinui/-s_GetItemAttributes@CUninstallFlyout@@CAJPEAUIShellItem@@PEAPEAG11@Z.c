/*
 * XREFs of ?s_GetItemAttributes@CUninstallFlyout@@CAJPEAUIShellItem@@PEAPEAG11@Z @ 0x1802C7060
 * Callers:
 *     ?_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5ED8 (-_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV-$CCoSimpl.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CUninstallFlyout::s_GetItemAttributes(
        struct IShellItem *a1,
        LARGE_INTEGER *a2,
        LARGE_INTEGER *a3,
        LARGE_INTEGER *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-99h] BYREF
  LARGE_INTEGER v11; // [rsp+38h] [rbp-91h] BYREF
  __int64 v12; // [rsp+40h] [rbp-89h]
  __int64 v13; // [rsp+48h] [rbp-81h]
  LARGE_INTEGER v14; // [rsp+50h] [rbp-79h] BYREF
  __int64 v15; // [rsp+58h] [rbp-71h]
  __int64 v16; // [rsp+60h] [rbp-69h]
  LARGE_INTEGER v17; // [rsp+68h] [rbp-61h] BYREF
  __int64 v18; // [rsp+70h] [rbp-59h]
  __int64 v19; // [rsp+78h] [rbp-51h]
  PROPERTYKEY v20; // [rsp+80h] [rbp-49h] BYREF
  PROPERTYKEY v21[3]; // [rsp+A0h] [rbp-29h] BYREF

  a2->QuadPart = 0LL;
  a3->QuadPart = 0LL;
  a4->QuadPart = 0LL;
  v21[0] = PKEY_AppUserModel_ID;
  v21[1] = PKEY_AppUserModel_PackageFamilyName;
  v21[2] = PKEY_AppUserModel_ParentID;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v10, 0LL);
  v8 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v10, a1, 8u, (__int64)v21, 3u);
  if ( v8 >= 0 )
  {
    v17.QuadPart = 0LL;
    v20 = PKEY_AppUserModel_ID;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v8 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v10, (__int128 *)&v20, &v17);
    if ( v8 == -2147023728 )
      v8 = 1;
    if ( v8 >= 0 )
    {
      v14.QuadPart = 0LL;
      v20 = PKEY_AppUserModel_PackageFamilyName;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      v8 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v10, (__int128 *)&v20, &v14);
      if ( v8 == -2147023728 )
        v8 = 1;
      if ( v8 >= 0 )
      {
        v11.QuadPart = 0LL;
        v20 = PKEY_AppUserModel_ParentID;
        v12 = 0LL;
        v13 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        v8 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v10, (__int128 *)&v20, &v11);
        if ( v8 == -2147023728 )
          v8 = 1;
        if ( v8 >= 0 )
        {
          *a2 = v17;
          *a3 = v14;
          *a4 = v11;
          v17.QuadPart = 0LL;
          v19 = 0LL;
          v18 = 0LL;
          v14.QuadPart = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          v11.QuadPart = 0LL;
          v13 = 0LL;
          v12 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v10);
  return (unsigned int)v8;
}
