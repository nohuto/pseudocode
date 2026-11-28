/*
 * XREFs of ?_InitializeClassicTile@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180332E24
 * Callers:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     ??$GetAsStringWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBGPEAPEAG@Z @ 0x180331048 (--$GetAsStringWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetAsUInt64WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_KPEA_K@Z @ 0x180331090 (--$GetAsUInt64WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 */

__int64 __fastcall CTileItem::_InitializeClassicTile(
        CTileItem *this,
        const struct CPropertyStoreHelper *a2,
        __int64 a3)
{
  __int64 v5; // r8
  PROPERTYKEY v7; // [rsp+20h] [rbp-20h] BYREF
  ULONG v8; // [rsp+50h] [rbp+10h] BYREF

  v7 = PKEY_ThumbnailCacheId;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64WithDefault<_tagpropertykey>(
    a2,
    (__int128 *)&v7,
    a3,
    (ULONGLONG *)this + 41);
  v7 = PKEY_AppUserModel_PackageInstallPath;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 240);
  *((_QWORD *)this + 31) = -1LL;
  *((_QWORD *)this + 32) = -1LL;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsStringWithDefault<_tagpropertykey>(
    (__int64 *)a2,
    (__int64)&v7,
    v5,
    (PWSTR *)this + 30);
  v7.pid = 14;
  v7.fmtid = (GUID)PKEY_Tile_Flags;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
    (__int64 *)a2,
    (__int128 *)&v7,
    0xA1u,
    &v8);
  *((_DWORD *)this + 34) = v8;
  *((_DWORD *)this + 34) &= 0xFFFF1FFD;
  if ( *((_DWORD *)this + 85) == 3 )
  {
    v7.pid = 4;
    v7.fmtid = (GUID)PKEY_Tile_Background;
    if ( CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(a2, (__int128 *)&v7) )
    {
      v7.pid = 4;
      v7.fmtid = (GUID)PKEY_Tile_Background;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(a2, (__int128 *)&v7, (ULONG *)this + 27);
    }
    v7.pid = 5;
    v7.fmtid = (GUID)PKEY_Tile_Foreground;
    if ( CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(a2, (__int128 *)&v7) )
    {
      v7.pid = 5;
      v7.fmtid = (GUID)PKEY_Tile_Foreground;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(a2, (__int128 *)&v7, (ULONG *)this + 26);
    }
  }
  return 0LL;
}
