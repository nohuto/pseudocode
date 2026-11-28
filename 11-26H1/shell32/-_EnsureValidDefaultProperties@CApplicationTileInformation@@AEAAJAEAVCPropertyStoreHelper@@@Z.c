/*
 * XREFs of ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x18039599C
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x180394FA0 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 *     ?SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z @ 0x180395030 (-SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x1803951B0 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18013F120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801F0104 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationTileInformation::_EnsureValidDefaultProperties(
        CApplicationTileInformation *this,
        struct CPropertyStoreHelper *a2)
{
  int v3; // ebx
  LONG v5; // [rsp+20h] [rbp-60h] BYREF
  void *v6; // [rsp+28h] [rbp-58h] BYREF
  __int64 v7; // [rsp+30h] [rbp-50h]
  __int64 v8; // [rsp+38h] [rbp-48h]
  PROPERTYKEY v9; // [rsp+40h] [rbp-40h] BYREF
  void *v10; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp-10h]

  if ( *(_QWORD *)a2 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
    v11 = -1LL;
    v12 = -1LL;
    v9 = PKEY_AppUserModel_ID;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           a2,
           (__int128 *)&v9,
           (unsigned __int16 **)&v10);
    if ( v3 >= 0 )
    {
      v5 = 0;
      v9.fmtid = (GUID)PKEY_AppUserModel_HostEnvironment;
      v9.pid = 14;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, (__int128 *)&v9, &v5) < 0
        || (unsigned int)(v5 - 1) > 1 )
      {
        LOWORD(v6) = 19;
        LODWORD(v7) = 1;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, void **))(**(_QWORD **)a2 + 48LL))(
               *(_QWORD *)a2,
               &PKEY_AppUserModel_HostEnvironment,
               &v6);
      }
      if ( v3 >= 0 )
      {
        v6 = 0LL;
        v7 = 0LL;
        v8 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6);
        v7 = -1LL;
        v8 = -1LL;
        v9 = PKEY_ItemNameDisplay;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    a2,
                    (__int128 *)&v9,
                    (unsigned __int16 **)&v6) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6);
          v7 = -1LL;
          v8 = -1LL;
          v9.fmtid = (GUID)PKEY_Tile_LongDisplayName;
          v9.pid = 11;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      a2,
                      (__int128 *)&v9,
                      (unsigned __int16 **)&v6) >= 0 )
          {
            LOWORD(v9.fmtid.Data1) = 31;
            *(_QWORD *)v9.fmtid.Data4 = v6;
            v3 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPERTYKEY *))(**(_QWORD **)a2 + 48LL))(
                   *(_QWORD *)a2,
                   &PKEY_ItemNameDisplay,
                   &v9);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v6);
      }
      v9.fmtid = (GUID)PKEY_Tile_Flags;
      v9.pid = 14;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, (__int128 *)&v9, &v5) < 0 )
      {
        LOWORD(v6) = 19;
        LODWORD(v7) = 0;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, void **))(**(_QWORD **)a2 + 48LL))(
               *(_QWORD *)a2,
               &PKEY_Tile_Flags,
               &v6);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
