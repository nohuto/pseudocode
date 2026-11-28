/*
 * XREFs of ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0
 * Callers:
 *     ?_ReadAllAppsViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803338D8 (-_ReadAllAppsViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180333B8C (-_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 * Callees:
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180028C48 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1801BD408 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ??$GetAsStringWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBGPEAPEAG@Z @ 0x180331048 (--$GetAsStringWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetAsUInt64WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_KPEA_K@Z @ 0x180331090 (--$GetAsUInt64WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?_TileInstallStateFromLauncherAppState@CTileItem@@CA?AW4TILE_INSTALLSTATE@@KPEA_N@Z @ 0x180333D04 (-_TileInstallStateFromLauncherAppState@CTileItem@@CA-AW4TILE_INSTALLSTATE@@KPEA_N@Z.c)
 */

__int64 __fastcall CTileItem::_ReadGenericTileProperties(
        CTileItem *this,
        const struct CPropertyStoreHelper *a2,
        __int64 a3)
{
  __int64 v5; // r8
  _WORD *v6; // rax
  CDefaultUILangugageCache *v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  ULONG v10; // eax
  PROPERTYKEY v12; // [rsp+20h] [rbp-20h] BYREF
  ULONG v13; // [rsp+78h] [rbp+38h] BYREF
  ULONG v14; // [rsp+80h] [rbp+40h] BYREF

  if ( *(_QWORD *)a2 )
  {
    v12 = PKEY_ThumbnailCacheId;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt64WithDefault<_tagpropertykey>(
      a2,
      (__int128 *)&v12,
      a3,
      (ULONGLONG *)this + 41);
    if ( *((_BYTE *)this + 355) )
    {
      v12 = PKEY_AppUserModel_IsDualMode;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
        a2,
        (__int64)&v12,
        v5,
        (bool *)this + 356);
      v12 = PKEY_AppUserModel_ParentID;
      *((_BYTE *)this + 357) = CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(
                                 a2,
                                 (__int128 *)&v12);
      v12.pid = 18;
      v12.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
      *((_QWORD *)this + 11) = -1LL;
      *((_QWORD *)this + 12) = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
        (__int64 *)a2,
        (__int128 *)&v12,
        (PWSTR *)this + 10);
      v6 = (_WORD *)*((_QWORD *)this + 10);
      if ( !v6 || !*v6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
        *((_QWORD *)this + 11) = -1LL;
        *((_QWORD *)this + 12) = -1LL;
        CDefaultUILangugageCache::GetCachedDefaultUILanguage(v7, (unsigned __int16 **)this + 10);
      }
      v12 = PKEY_AppUserModel_PackageInstallPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 240);
      *((_QWORD *)this + 31) = -1LL;
      *((_QWORD *)this + 32) = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsStringWithDefault<_tagpropertykey>(
        (__int64 *)a2,
        (__int64)&v12,
        v8,
        (PWSTR *)this + 30);
      v12 = PKEY_Launcher_AppState;
      CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        (__int64 *)a2,
        (__int128 *)&v12,
        0,
        &v13);
      v9 = CTileItem::_TileInstallStateFromLauncherAppState(v13, (char *)this + 365);
      *((_DWORD *)this + 56) = v9;
      if ( v9 == 1 )
      {
        v12.pid = 22;
        v12.fmtid = (GUID)PKEY_Tile_InstallProgress;
        CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
          (__int64 *)a2,
          (__int128 *)&v12,
          0,
          &v14);
        v10 = v14;
        if ( v14 == -1 )
          v10 = 0;
        *((_DWORD *)this + 57) = v10;
      }
      if ( *((_DWORD *)this + 56) )
      {
        *((_DWORD *)this + 28) |= 0x101u;
        *(_WORD *)((char *)this + 361) = 257;
      }
    }
  }
  return 0LL;
}
