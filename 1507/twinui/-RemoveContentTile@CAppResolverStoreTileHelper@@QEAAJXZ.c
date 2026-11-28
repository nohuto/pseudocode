/*
 * XREFs of ?RemoveContentTile@CAppResolverStoreTileHelper@@QEAAJXZ @ 0x18057C32C
 * Callers:
 *     ?_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z @ 0x1805916E4 (-_RemoveUserCreatedTile@CTileController@@AEAAJAEAVCAppResolverStoreTileHelper@@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z @ 0x1804E8D3C (-RemoveContentTileAndUnregisterForNotifications@@YAJPEBG@Z.c)
 *     ?GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C7D4 (-GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CAppResolverStoreTileHelper::RemoveContentTile(CAppResolverStoreTileHelper *this)
{
  int PropertyStoreString; // edi
  int v3; // eax
  bool v4; // cl
  __int64 v5; // rcx
  PROPERTYKEY v7; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 *v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v11; // [rsp+58h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]
  __int64 v13; // [rsp+68h] [rbp-8h]
  bool v14; // [rsp+98h] [rbp+28h] BYREF

  PropertyStoreString = -2147467259;
  if ( CAppTileHelper::IsContentTile(this) )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)CTileHelperBase::GetPropertyStoreString(this, &PKEY_AppUserModel_ID, (LARGE_INTEGER *)&v8) >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0;
      if ( *(int *)this < 0 )
        goto LABEL_8;
      v7 = PKEY_AppUserModel_IsDualMode;
      v3 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
             (__int64 *)this + 2,
             (__int128 *)&v7,
             &v14);
      v4 = v14;
      if ( v3 < 0 )
        v4 = 0;
      if ( !v4
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11),
            v12 = -1LL,
            v13 = -1LL,
            PropertyStoreString = CTileHelperBase::GetPropertyStoreString(
                                    this,
                                    &PKEY_AppUserModel_ParentID,
                                    (LARGE_INTEGER *)&v11),
            PropertyStoreString >= 0) )
      {
LABEL_8:
        PropertyStoreString = RemoveContentTileAndUnregisterForNotifications((const WCHAR *)v8);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_z(v5, &Grid_Tile_Verb_RemoveContentTile_ShortcutDeleted, v8);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)PropertyStoreString;
}
