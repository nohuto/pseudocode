/*
 * XREFs of ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048
 * Callers:
 *     ?_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9B1C (-_AddVerbsFromItemContextMenu@CTileContextMenuProvider@@AEAAJPEAUIShellItem2@@_NPEAV-$CCoSimpleA.c)
 * Callees:
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ @ 0x1802AA344 (-s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?CanLaunchElevated@CAppTileHelper@@QEAA_NXZ @ 0x18051C43C (-CanLaunchElevated@CAppTileHelper@@QEAA_NXZ.c)
 *     ?HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z @ 0x18051C958 (-HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsImmersiveBrowserTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CAF4 (-IsImmersiveBrowserTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsInboxAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB8C (-IsInboxAppTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CDB0 (-IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ.c)
 */

char __fastcall CTileContextMenuProvider::s_ExcludeVerb(struct IShellItem *a1, int a2, bool a3)
{
  bool v4; // di
  bool v5; // bl
  int v6; // edx
  int v7; // edx
  int v8; // eax
  char v9; // cl
  __int64 v10; // rdx
  int v11; // eax
  char v12; // cl
  int v13; // eax
  char v14; // cl
  struct IShellItem v15; // rax
  PROPERTYKEY v17; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v18[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-10h] BYREF
  int v20; // [rsp+90h] [rbp+30h] BYREF

  v4 = 0;
  v5 = !a3;
  if ( a2 == 38 )
    return 1;
  if ( a2 > 14 )
  {
    if ( a2 != 16 )
    {
      if ( a2 <= 18 )
        goto LABEL_36;
      if ( a2 <= 20 )
      {
        v4 = IsStartMenuEnabled() == 0;
        goto LABEL_55;
      }
      if ( a2 <= 22 )
      {
LABEL_36:
        v4 = !a3;
        goto LABEL_55;
      }
      if ( a2 > 24 )
      {
        if ( a2 == 25 )
        {
          if ( a3 )
            return 1;
          v4 = 0;
          goto LABEL_55;
        }
        goto LABEL_36;
      }
LABEL_34:
      v4 = a3;
      goto LABEL_55;
    }
    if ( a3 )
    {
      CAppTileHelper::CAppTileHelper((CAppTileHelper *)v18, a1);
      if ( CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v18) )
      {
        LOBYTE(v20) = 0;
        if ( v18[0] < 0 )
          goto LABEL_52;
        v17 = PKEY_AppUserModel_IsDualMode;
        v11 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(v19, (__int128 *)&v17, (bool *)&v20);
        v12 = v20;
        if ( v11 < 0 )
          v12 = 0;
        if ( !v12 )
          goto LABEL_52;
      }
      if ( CAppTileHelper::IsInboxAppTile((CAppTileHelper *)v18) )
        goto LABEL_52;
      LOBYTE(v20) = 0;
      if ( v18[0] >= 0 )
      {
        v17 = PKEY_AppUserModel_IsDualMode;
        v13 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(v19, (__int128 *)&v17, (bool *)&v20);
        v14 = v20;
        if ( v13 < 0 )
          v14 = 0;
        if ( v14 && CAppTileHelper::IsContentTile((CAppTileHelper *)v18) )
          goto LABEL_52;
      }
      if ( CAppTileHelper::IsUserPinnedTile((CAppTileHelper *)v18) )
        goto LABEL_52;
      v10 = 0LL;
      goto LABEL_51;
    }
LABEL_54:
    v4 = 1;
    goto LABEL_55;
  }
  if ( a2 == 14 )
  {
    v4 = !a3;
    if ( a3 )
    {
      CAppTileHelper::CAppTileHelper((CAppTileHelper *)v18, a1);
      v4 = CAppTileHelper::IsImmersiveBrowserTile((CAppTileHelper *)v18)
        && CAppTileHelper::IsContentTile((CAppTileHelper *)v18)
        || !CAppTileHelper::IsInboxAppTile((CAppTileHelper *)v18)
        && (unsigned __int8)CAppTileHelper::HideTileVerbPerTargetFileType(v18, 1LL);
      CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v18);
    }
    return v4;
  }
  if ( !a2 )
    goto LABEL_54;
  v6 = a2 - 1;
  if ( !v6 )
    goto LABEL_34;
  v7 = v6 - 11;
  if ( !v7 )
  {
    if ( !a3 )
      goto LABEL_55;
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v18, a1);
    if ( !CTileContextMenuProvider::s_IsShowRunAsDifferentUserInStartPolicyAllowed() )
      goto LABEL_52;
    LOBYTE(v20) = 0;
    if ( v18[0] >= 0 )
    {
      v17 = PKEY_AppUserModel_IsDualMode;
      v8 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(v19, (__int128 *)&v17, (bool *)&v20);
      v9 = v20;
      if ( v8 < 0 )
        v9 = 0;
      if ( v9 && CAppTileHelper::IsContentTile((CAppTileHelper *)v18) )
      {
LABEL_52:
        v4 = 1;
        goto LABEL_53;
      }
    }
    v10 = 3LL;
LABEL_51:
    v4 = 0;
    if ( !(unsigned __int8)CAppTileHelper::HideTileVerbPerTargetFileType(v18, v10) )
      goto LABEL_53;
    goto LABEL_52;
  }
  if ( v7 != 1 )
    goto LABEL_36;
  if ( a3 )
  {
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v18, a1);
    v4 = !CAppTileHelper::CanLaunchElevated((CAppTileHelper *)v18);
LABEL_53:
    CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v18);
  }
LABEL_55:
  if ( v5 && !v4 )
  {
    v15.lpVtbl = a1->lpVtbl;
    v20 = 0;
    ((void (__fastcall *)(struct IShellItem *, __int64, int *))v15.lpVtbl->GetAttributes)(a1, 541065216LL, &v20);
    if ( (v20 & 0x20000000) != 0 && (v20 & 0x400000) == 0 )
      return 1;
  }
  return v4;
}
