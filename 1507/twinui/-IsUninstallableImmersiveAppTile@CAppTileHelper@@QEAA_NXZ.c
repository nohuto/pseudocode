/*
 * XREFs of ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C
 * Callers:
 *     ?QueryContextMenu@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802869F0 (-QueryContextMenu@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C80C (-GetPropertyStoreStringNonEmpty@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsInboxAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB8C (-IsInboxAppTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?_GetAppState@CAppTileHelper@@IEAAKXZ @ 0x18051CF48 (-_GetAppState@CAppTileHelper@@IEAAKXZ.c)
 */

char __fastcall CAppTileHelper::IsUninstallableImmersiveAppTile(CAppTileHelper *this)
{
  char v2; // di
  int v3; // eax
  bool v4; // cl
  bool v5; // bl
  unsigned int AppState; // eax
  unsigned __int16 *v8[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  bool v10; // [rsp+58h] [rbp+18h] BYREF

  v2 = 0;
  if ( CAppTileHelper::IsImmersiveTile(this)
    && !CAppTileHelper::IsContentTile(this)
    && !(unsigned int)SHWindowsPolicy(&POLID_NoUninstallFromStart)
    && !CAppTileHelper::IsInboxAppTile(this) )
  {
    v10 = 0;
    if ( *(int *)this < 0 )
      goto LABEL_9;
    LODWORD(v9) = PKEY_AppUserModel_IsDualMode.pid;
    *(GUID *)v8 = PKEY_AppUserModel_IsDualMode.fmtid;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
           (__int64 *)this + 2,
           (__int128 *)v8,
           &v10);
    v4 = v10;
    if ( v3 < 0 )
      v4 = 0;
    if ( !v4 )
    {
LABEL_9:
      v8[0] = 0LL;
      v8[1] = 0LL;
      v9 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
      v8[1] = (unsigned __int16 *)-1LL;
      v9 = -1LL;
      v5 = (int)CTileHelperBase::GetPropertyStoreStringNonEmpty(
                  this,
                  &PKEY_AppUserModel_PackageInstallPath,
                  (LARGE_INTEGER *)v8) >= 0;
      AppState = CAppTileHelper::_GetAppState(this);
      if ( v5 && ((AppState - 4) & 0xFFFFFFFD) != 0 || ((AppState - 5) & 0xFFFFFFF9) == 0 && AppState != 11 )
        v2 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
    }
  }
  return v2;
}
