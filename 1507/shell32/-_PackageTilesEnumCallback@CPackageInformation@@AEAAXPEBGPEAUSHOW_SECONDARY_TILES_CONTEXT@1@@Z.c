/*
 * XREFs of ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4B2C
 * Callers:
 *     ?_s_PackageTilesEnumCallback@CPackageInformation@@CAJPEAXPEBGK@Z @ 0x1803D54B0 (-_s_PackageTilesEnumCallback@CPackageInformation@@CAJPEAXPEBGK@Z.c)
 * Callees:
 *     ?AppXDeleteFile@@YAJPEAGKPEAK@Z @ 0x18001E724 (-AppXDeleteFile@@YAJPEAGKPEAK@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_SetPropertyStoreForApp@CPackageInformation@@AEAAXPEBGPEAUIPropertyStore@@_N@Z @ 0x1800287AC (-_SetPropertyStoreForApp@CPackageInformation@@AEAAXPEBGPEAUIPropertyStore@@_N@Z.c)
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CSecondaryTileFile@@QEAAJPEBGPEAUIPropertyStore@@_N@Z @ 0x1803D1C40 (-Initialize@CSecondaryTileFile@@QEAAJPEBGPEAUIPropertyStore@@_N@Z.c)
 *     ?RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z @ 0x1803D2790 (-RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z.c)
 *     ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x1803D2834 (-Release@CSecondaryTileFile@@QEAAKXZ.c)
 *     ?_GetAppPropertyStoreIfCommit@CPackageInformation@@AEAAJPEBG_NPEAPEAUIPropertyStore@@@Z @ 0x1803D4334 (-_GetAppPropertyStoreIfCommit@CPackageInformation@@AEAAJPEBG_NPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetSettingSyncState@CPackageInformation@@AEAA_NXZ @ 0x1803D4484 (-_GetSettingSyncState@CPackageInformation@@AEAA_NXZ.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D49F4 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UnregisterTileForPushNotifications@CPackageInformation@@AEAAXPEBG@Z @ 0x1803D5348 (-_UnregisterTileForPushNotifications@CPackageInformation@@AEAAXPEBG@Z.c)
 *     ?_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z @ 0x1803D539C (-_UpdateSecondaryTile@CPackageInformation@@AEAAJPEBGPEAUIPropertyStore@@1@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

void __fastcall CPackageInformation::_PackageTilesEnumCallback(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        struct CPackageInformation::SHOW_SECONDARY_TILES_CONTEXT *a3)
{
  __int64 v6; // rdx
  CPackageInformation *v7; // rcx
  unsigned int *v8; // r8
  int v9; // eax
  int updated; // eax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rbx
  int v13; // esi
  int v14; // r9d
  const EVENT_DESCRIPTOR *v15; // rdx
  const wchar_t *v16; // r8
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rbx
  bool SettingSyncState; // al
  __int64 v20; // rdx
  volatile signed __int32 **v21; // rcx
  unsigned __int16 *v22; // rsi
  signed int v23; // ebx
  struct _tagpropertykey v24; // [rsp+30h] [rbp-D0h] BYREF
  struct _tagpropertykey v25; // [rsp+50h] [rbp-B0h] BYREF
  PROPERTYKEY v26; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+90h] [rbp-70h] BYREF
  int v28; // [rsp+A0h] [rbp-60h]
  struct IPropertyStore *v29; // [rsp+B0h] [rbp-50h] BYREF
  struct IPropertyStore *v30; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  unsigned __int16 *v34; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v37; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v38; // [rsp+F8h] [rbp-8h]
  __int64 v39; // [rsp+100h] [rbp+0h]
  unsigned __int16 *v40; // [rsp+108h] [rbp+8h] BYREF
  __int64 v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]

  if ( a2 )
  {
    v29 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v30 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
    if ( (int)_LoadShortcutFromPath(a2, 1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&v29) < 0 )
      goto LABEL_40;
    v28 = 19;
    v27 = PKEY_AppUserModel_ParentID;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 **)&v29, &v27, &v31) < 0 )
      goto LABEL_40;
    v26 = PKEY_AppUserModel_ID;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    v35 = -1LL;
    v36 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64 **)&v29,
                (__int128 *)&v26,
                &v34) < 0 )
      goto LABEL_40;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
    if ( (int)CPackageInformation::_GetAppPropertyStoreIfCommit(this, v31, *((_BYTE *)a3 + 8), &v30) < 0 )
      goto LABEL_40;
    if ( *((_DWORD *)this + 35) == 4 || (v9 = *((_DWORD *)this + 34), v9 == 1) )
    {
      v40 = 0LL;
      v25 = PKEY_AppUserModel_PackageFullName;
      v41 = 0LL;
      v42 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      v41 = -1LL;
      v42 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64 **)&v30,
                  (__int128 *)&v25,
                  &v40) >= 0 )
        CPackageInformation::RegisterSecondaryTileForPushNotificationsHelper(
          (struct IWpnSettingsEndpoint **)this,
          v40,
          v34,
          v31,
          0);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      goto LABEL_40;
    }
    if ( v9 == 2 )
    {
      updated = CPackageInformation::_UpdateSecondaryTile(v7, a2, v30, v29);
      v12 = v34;
      v13 = updated;
      if ( updated >= 0 )
      {
        CPackageInformation::_SetPropertyStoreForApp(this, v34, (IUnknown *)v29, *((_BYTE *)a3 + 8));
        v37 = 0LL;
        v24 = PKEY_AppUserModel_PackageFullName;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        v38 = -1LL;
        v39 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (__int64 **)&v29,
                    (__int128 *)&v24,
                    &v37) >= 0 )
          CPackageInformation::RegisterSecondaryTileForPushNotificationsHelper(
            (struct IWpnSettingsEndpoint **)this,
            v37,
            v12,
            v31,
            1);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      }
      if ( *((_BYTE *)a3 + 8) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        {
          v14 = v13;
          v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Revert_Update;
          v16 = v12;
LABEL_36:
          Template_zq(v11, v15, v16, v14);
        }
      }
      else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
      {
        v14 = v13;
        v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Commit_Update;
        v16 = v12;
        goto LABEL_36;
      }
LABEL_40:
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v29);
      return;
    }
    if ( v9 == -1 )
    {
      v17 = (volatile signed __int32 *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
      v18 = v17;
      if ( v17 )
      {
        *v17 = 1;
        *((_QWORD *)v17 + 1) = 0LL;
        *((_QWORD *)v17 + 2) = 0LL;
        *((_QWORD *)v17 + 3) = 0LL;
        *((_QWORD *)v17 + 4) = 0LL;
        *((_BYTE *)v17 + 40) = 0;
      }
      else
      {
        v18 = 0LL;
      }
      if ( v18 )
      {
        SettingSyncState = CPackageInformation::_GetSettingSyncState(this);
        if ( (int)CSecondaryTileFile::Initialize((CSecondaryTileFile *)v18, a2, v29, !SettingSyncState) >= 0 )
        {
          v20 = *((_QWORD *)this + 22);
          if ( v20 != *((_QWORD *)this + 24)
            || (int)CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                      (char *)this + 168,
                      v20 + 1) >= 0 )
          {
            v21 = (volatile signed __int32 **)(*((_QWORD *)this + 21) + 8 * (*((_QWORD *)this + 22))++);
            if ( v21 )
            {
              *v21 = v18;
              _InterlockedIncrement(v18);
            }
          }
        }
        CSecondaryTileFile::Release((CSecondaryTileFile *)v18);
      }
    }
    v22 = v34;
    if ( *((_DWORD *)this + 34) )
    {
      v23 = AppXDeleteFile(a2, v6, v8);
      if ( v23 < 0 )
        goto LABEL_33;
    }
    else
    {
      v23 = 0;
    }
    CPackageInformation::_SetPropertyStoreForApp(this, v22, (IUnknown *)v29, *((_BYTE *)a3 + 8));
    CPackageInformation::_UnregisterTileForPushNotifications(this, v22);
LABEL_33:
    if ( !*((_DWORD *)this + 34) || (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) == 0 )
      goto LABEL_40;
    v14 = v23;
    v15 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Commit_Delete;
    v16 = v22;
    goto LABEL_36;
  }
}
