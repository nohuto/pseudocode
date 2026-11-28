/*
 * XREFs of ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4F44
 * Callers:
 *     ?_s_RoamingTilesEnumCallback@CPackageInformation@@CAJPEAXPEBGK@Z @ 0x1803D54D0 (-_s_RoamingTilesEnumCallback@CPackageInformation@@CAJPEAXPEBGK@Z.c)
 * Callees:
 *     ?AppXDeleteFile@@YAJPEAGKPEAK@Z @ 0x18001E724 (-AppXDeleteFile@@YAJPEAGKPEAK@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180045BD4 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z @ 0x1803D3FD4 (-_CopySecondaryTile@CPackageInformation@@AEAAJPEAUIPropertyStore@@0PEBG@Z.c)
 *     ?_GetAppPropertyStoreIfCommit@CPackageInformation@@AEAAJPEBG_NPEAPEAUIPropertyStore@@@Z @ 0x1803D4334 (-_GetAppPropertyStoreIfCommit@CPackageInformation@@AEAAJPEBG_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetSettingSyncState@CPackageInformation@@AEAA_NXZ @ 0x1803D4484 (-_GetSettingSyncState@CPackageInformation@@AEAA_NXZ.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D49F4 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z @ 0x1803D51F8 (-_SetSecondaryTileUninstalledProp@CPackageInformation@@AEAAXPEBG_N@Z.c)
 *     ?_UnregisterTileForPushNotifications@CPackageInformation@@AEAAXPEBG@Z @ 0x1803D5348 (-_UnregisterTileForPushNotifications@CPackageInformation@@AEAAXPEBG@Z.c)
 */

void __fastcall CPackageInformation::_RoamingTilesEnumCallback(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        char a3,
        struct CPackageInformation::SHOW_SECONDARY_TILES_CONTEXT *a4)
{
  unsigned int v4; // esi
  __int64 v8; // r8
  bool v9; // r14
  CPackageInformation *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rdx
  __int64 v14; // rdx
  unsigned int *v15; // r8
  bool v16; // [rsp+30h] [rbp-49h] BYREF
  PROPERTYKEY v17; // [rsp+40h] [rbp-39h] BYREF
  struct IPropertyStore *v18; // [rsp+60h] [rbp-19h] BYREF
  struct IPropertyStore *v19; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int16 *v20; // [rsp+70h] [rbp-9h] BYREF
  __int64 v21; // [rsp+78h] [rbp-1h]
  __int64 v22; // [rsp+80h] [rbp+7h]
  unsigned __int16 *v23; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+90h] [rbp+17h]
  __int64 v25; // [rsp+98h] [rbp+1Fh]

  v4 = 0;
  if ( a2 )
  {
    v18 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v19 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
    if ( (int)_LoadShortcutFromPath(a2, 1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&v18) < 0 )
      goto LABEL_26;
    v17.pid = 19;
    v17.fmtid = (GUID)PKEY_AppUserModel_ParentID;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 **)&v18,
                (__int128 *)&v17,
                &v23) < 0 )
      goto LABEL_26;
    v17 = PKEY_AppUserModel_ID;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 **)&v18,
                (__int128 *)&v17,
                &v20) < 0 )
      goto LABEL_26;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v19);
    if ( (int)CPackageInformation::_GetAppPropertyStoreIfCommit(this, v23, *((_BYTE *)a4 + 8), &v19) < 0 )
      goto LABEL_26;
    if ( CPackageInformation::_GetSettingSyncState(this) )
    {
      v9 = *((_DWORD *)this + 34) != 1;
      if ( *((_BYTE *)a4 + 8) )
        v9 = *((_DWORD *)this + 34) == 1;
      v17.pid = 2;
      v17.fmtid = (GUID)PKEY_SecondaryTile_IsUninstalled;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                  &v18,
                  (__int128 *)&v17,
                  v8,
                  &v16) >= 0
        && v16 != v9 )
      {
        CPackageInformation::_SetSecondaryTileUninstalledProp(v10, a2, v9);
      }
    }
    if ( *((_DWORD *)this + 34) == 1 )
    {
      if ( *((_BYTE *)a4 + 8) )
      {
        CPackageInformation::_UnregisterTileForPushNotifications(this, v20);
      }
      else
      {
        v11 = CPackageInformation::_CopySecondaryTile((struct ICachedFolderPath **)this, v19, v18, v20);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        {
          v13 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Commit_Create;
LABEL_25:
          Template_zq(v12, v13, v20, v11);
        }
      }
LABEL_26:
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
      return;
    }
    if ( *((_BYTE *)a4 + 8) )
      goto LABEL_26;
    if ( CPackageInformation::_GetSettingSyncState(this) )
      goto LABEL_26;
    v11 = AppXDeleteFile(a2, v14, v15);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0 )
      goto LABEL_26;
    v13 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Commit_Delete;
    goto LABEL_25;
  }
  if ( a3 )
  {
    LOBYTE(v4) = *((_BYTE *)this + 150) != 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(*((_QWORD *)this + 20), v4, 0LL);
  }
  else if ( *((_BYTE *)a4 + 9) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 48LL))(*((_QWORD *)this + 20), 0LL);
  }
}
