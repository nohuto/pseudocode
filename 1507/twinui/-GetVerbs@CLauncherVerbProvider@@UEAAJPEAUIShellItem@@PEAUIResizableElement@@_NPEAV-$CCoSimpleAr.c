/*
 * XREFs of ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200
 * Callers:
 *     ?GetAllVerbsAsString@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEAG@Z @ 0x1802A9170 (-GetAllVerbsAsString@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@PEAPEAG@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIGridLiveTileDataProviderSettings@@@?$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridLiveTileDataProviderSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012D668 (--$As@UIGridLiveTileDataProviderSettings@@@-$ComPtr@UILiveTileDataProvider@@@WRL@Microsoft@@QEBA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     CTileContextMenuProvider_Create @ 0x1802AF770 (CTileContextMenuProvider_Create.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051C488 (-CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 *     ?GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C7D4 (-GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C (-GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsTilePinnedToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051CBB0 (-IsTilePinnedToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CC8C (-IsUninstallableImmersiveAppTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CDB0 (-IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4 (-VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z.c)
 *     ??0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18057C0EC (--0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?AddVerbToArray@TileVerbs@@YAJPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@W4VERBID@1@@Z @ 0x1805857E4 (-AddVerbToArray@TileVerbs@@YAJPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArr.c)
 */

__int64 __fastcall CLauncherVerbProvider::GetVerbs(__int64 a1, struct IShellItem *a2, __int64 a3, char a4, __int64 a5)
{
  char v5; // di
  int PropertyStoreString; // ebx
  int v10; // eax
  __int64 v11; // rsi
  bool IsUserPinnedTile; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  bool IsTilePinnedToTaskbar; // al
  struct IShellItem2 *v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  int v19; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v20; // [rsp+38h] [rbp-48h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h]
  _BYTE v23[24]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-18h] BYREF
  int v25; // [rsp+B8h] [rbp+38h] BYREF

  v5 = 1;
  if ( (dword_180732374 & 1) == 0 )
  {
    dword_180732374 |= 1u;
    byte_180732378 = SHRestricted(REST_NOSMMOREPROGRAMS) != 0;
  }
  if ( !a2 )
    return (unsigned int)TileVerbs::AddVerbToArray(a5, 34LL);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  PropertyStoreString = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem2 **))a2->lpVtbl->QueryInterface)(
                          a2,
                          &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                          &v17);
  if ( PropertyStoreString >= 0 )
  {
    CItemStateStoreTileHelper::CItemStateStoreTileHelper((CItemStateStoreTileHelper *)v24, a2);
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v23, a2);
    v10 = VerifyAppsFolderItem(v17);
    v11 = a5;
    if ( v10 < 0 )
    {
LABEL_20:
      if ( PropertyStoreString >= 0 )
      {
        if ( *(_DWORD *)(a1 + 20) == 1 )
        {
          TileVerbs::AddVerbToArray(v11, 4LL);
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          PropertyStoreString = CTileHelperBase::GetPropertyStoreString(
                                  (CTileHelperBase *)v23,
                                  &PKEY_AppUserModel_ID,
                                  &v20);
          if ( PropertyStoreString >= 0 )
          {
            v18 = 0LL;
            PropertyStoreString = Microsoft::WRL::ComPtr<ILiveTileDataProvider>::As<IGridLiveTileDataProviderSettings>(
                                    (_QWORD *)(a1 + 32),
                                    &v18);
            if ( PropertyStoreString >= 0 )
            {
              PropertyStoreString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, int *))(*(_QWORD *)v18 + 72LL))(
                                      v18,
                                      v20,
                                      &v25);
              if ( PropertyStoreString >= 0 )
              {
                if ( v25 )
                {
                  PropertyStoreString = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, int *))(*(_QWORD *)v18 + 64LL))(
                                          v18,
                                          v20,
                                          &v19);
                  if ( PropertyStoreString >= 0 )
                    PropertyStoreString = TileVerbs::AddVerbToArray(v11, 3 - (unsigned int)(v19 != 0));
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
        if ( PropertyStoreString >= 0 )
        {
          if ( CAppTileHelper::CanPinTileToTaskbar((CAppTileHelper *)v23) )
          {
            IsTilePinnedToTaskbar = CAppTileHelper::IsTilePinnedToTaskbar((CAppTileHelper *)v23);
            PropertyStoreString = TileVerbs::AddVerbToArray(v11, (unsigned int)IsTilePinnedToTaskbar + 17);
          }
          if ( PropertyStoreString >= 0 )
          {
            if ( *(_QWORD *)(a1 + 24)
              || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24)),
                  PropertyStoreString = CTileContextMenuProvider_Create(a1 + 24),
                  PropertyStoreString >= 0) )
            {
              LOBYTE(v14) = a4;
              PropertyStoreString = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**(_QWORD **)(a1 + 24) + 32LL))(
                                      *(_QWORD *)(a1 + 24),
                                      a2,
                                      v14,
                                      v11);
              if ( PropertyStoreString >= 0 && CAppTileHelper::IsUninstallableImmersiveAppTile((CAppTileHelper *)v23) )
                PropertyStoreString = TileVerbs::AddVerbToArray(v11, 6LL);
            }
          }
        }
      }
      goto LABEL_39;
    }
    if ( *(_DWORD *)(a1 + 20) != 1
      && CTileHelperBase::GetPropertyStoreUInt32WithDefault((CTileHelperBase *)v24, &PKEY_Launcher_ViewID, 1u) )
    {
      v5 = 0;
    }
    if ( (CAppTileHelper::IsContentTile((CAppTileHelper *)v23)
       || (IsUserPinnedTile = CAppTileHelper::IsUserPinnedTile((CAppTileHelper *)v23)))
      && (IsUserPinnedTile = 1, !v5) )
    {
      PropertyStoreString = TileVerbs::AddVerbToArray(v11, 33LL);
      if ( PropertyStoreString < 0 )
        goto LABEL_39;
    }
    else
    {
      if ( byte_180732378 && !IsUserPinnedTile )
      {
LABEL_16:
        if ( PropertyStoreString >= 0 )
        {
          if ( *(_DWORD *)(a1 + 20) != 1
            && !CTileHelperBase::GetPropertyStoreUInt32WithDefault((CTileHelperBase *)v24, &PKEY_Launcher_ViewID, 1u) )
          {
            PropertyStoreString = TileVerbs::AddVerbToArray(v11, 5LL);
          }
          goto LABEL_20;
        }
LABEL_39:
        CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v23);
        CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v24);
        goto LABEL_40;
      }
      v13 = 22LL;
      if ( v5 )
      {
LABEL_15:
        PropertyStoreString = TileVerbs::AddVerbToArray(v11, v13);
        goto LABEL_16;
      }
    }
    v13 = 21LL;
    goto LABEL_15;
  }
LABEL_40:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)PropertyStoreString;
}
