/*
 * XREFs of ?_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x18033311C
 * Callers:
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A1F8 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1801BD408 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ?_InitializeMinimalDataCommon@CTileItem@@AEAAJXZ @ 0x180333318 (-_InitializeMinimalDataCommon@CTileItem@@AEAAJXZ.c)
 *     TileLayoutSizeFromLauncherTileSize @ 0x18051DD08 (TileLayoutSizeFromLauncherTileSize.c)
 */

__int64 __fastcall CTileItem::_InitializeMinimalData(CTileItem *this, const struct CPropertyStoreHelper *a2)
{
  char *v4; // rbx
  _WORD *v5; // rax
  __int64 result; // rax
  __int64 v7; // r8
  PROPERTYKEY v8; // [rsp+20h] [rbp-20h] BYREF
  ULONG v9; // [rsp+68h] [rbp+28h] BYREF

  if ( !*(_QWORD *)a2 )
  {
    *(_DWORD *)((char *)this + 354) = 0;
    *((_DWORD *)this + 58) = 0;
    *((_DWORD *)this + 33) = 0;
    return CTileItem::_InitializeMinimalDataCommon(this);
  }
  v4 = (char *)this + 24;
  v5 = (_WORD *)*((_QWORD *)this + 3);
  if ( v5 && *v5
    || (v8 = PKEY_AppUserModel_ID,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24),
        *((_QWORD *)v4 + 1) = -1LL,
        *((_QWORD *)v4 + 2) = -1LL,
        result = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                   (__int64 *)a2,
                   (__int128 *)&v8,
                   (PWSTR *)v4),
        (int)result >= 0) )
  {
    v8 = PKEY_AppUserModel_HostEnvironment;
    *((_BYTE *)this + 354) = CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(
                               a2,
                               (__int128 *)&v8);
    v8 = PKEY_AppUserModel_HostEnvironment;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
      (__int64 *)a2,
      (__int128 *)&v8,
      0,
      &v9);
    *((_BYTE *)this + 355) = v9 == 1;
    v8.pid = 4;
    v8.fmtid = (GUID)PKEY_Tile_Background;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                a2,
                (__int128 *)&v8,
                (ULONG *)this + 27) < 0
      || (v8.pid = 5,
          v8.fmtid = (GUID)PKEY_Tile_Foreground,
          (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                 a2,
                 (__int128 *)&v8,
                 (ULONG *)this + 26) < 0) )
    {
      *((_DWORD *)this + 26) = CImmersiveColor::GetColor(0xBu);
      *((_DWORD *)this + 27) = CImmersiveColor::GetColor(0xAu);
    }
    v8 = PKEY_Launcher_TileSize;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
      (__int64 *)a2,
      (__int128 *)&v8,
      0,
      (ULONG *)this + 58);
    *((_DWORD *)this + 33) = TileLayoutSizeFromLauncherTileSize(*((unsigned int *)this + 58));
    v8 = PKEY_AppUserModel_IsDualMode;
    CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
      a2,
      (__int64)&v8,
      v7,
      (bool *)this + 356);
    v8 = PKEY_AppUserModel_ParentID;
    *((_BYTE *)this + 357) = CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(
                               a2,
                               (__int128 *)&v8);
    return CTileItem::_InitializeMinimalDataCommon(this);
  }
  return result;
}
