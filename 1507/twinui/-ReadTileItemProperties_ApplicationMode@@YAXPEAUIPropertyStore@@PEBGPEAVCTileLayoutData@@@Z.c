/*
 * XREFs of ?ReadTileItemProperties_ApplicationMode@@YAXPEAUIPropertyStore@@PEBGPEAVCTileLayoutData@@@Z @ 0x1800FC020
 * Callers:
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 * Callees:
 *     Template_zjqq @ 0x1800FC248 (Template_zjqq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 *     ?ReadTileItem_UInt32@@YAJPEBGPEAUIPropertyStore@@AEBU_tagpropertykey@@KPEAK@Z @ 0x1802B6BB8 (-ReadTileItem_UInt32@@YAJPEBGPEAUIPropertyStore@@AEBU_tagpropertykey@@KPEAK@Z.c)
 *     ?SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z @ 0x1802B6C2C (-SetFencePostValue@CTileLayoutData@@QEAAXW4TILE_FENCEPOST_VALUE@@@Z.c)
 */

void __fastcall ReadTileItemProperties_ApplicationMode(
        struct IPropertyStore *a1,
        const unsigned __int16 *a2,
        struct CTileLayoutData *a3)
{
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  HRESULT v9; // ebx
  int v10; // eax
  int v11; // edx
  int v12; // ecx
  HRESULT v13; // ebx
  int v14; // eax
  int v15; // edx
  int v16; // ecx
  HRESULT v17; // ebx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  int v19; // edx
  int v20; // ecx
  HRESULT v21; // ebx
  __int64 v22; // rdx
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+40h] BYREF

  *((_QWORD *)a3 + 1) = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a1->lpVtbl->GetValue)(
         a1,
         &PKEY_Launcher_GroupID,
         &pvar);
  LOBYTE(v9) = v6;
  if ( v6 < 0
    || (pvar.vt ? (v9 = PropVariantToUInt64(&pvar, (ULONGLONG *)a3 + 1)) : (v9 = -2147023728),
        PropVariantClear_0(&pvar),
        v9 < 0) )
  {
    *((_QWORD *)a3 + 1) = -1LL;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_zjqq(v8, v7, (_DWORD)a2, (unsigned int)&PKEY_Launcher_GroupID, 3, v9);
  }
  *((_QWORD *)a3 + 2) = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a1->lpVtbl->GetValue)(
          a1,
          &PKEY_Launcher_Order,
          &pvar);
  LOBYTE(v13) = v10;
  if ( v10 < 0
    || (pvar.vt ? (v13 = PropVariantToUInt64(&pvar, (ULONGLONG *)a3 + 2)) : (v13 = -2147023728),
        PropVariantClear_0(&pvar),
        v13 < 0) )
  {
    *((_QWORD *)a3 + 2) = -1LL;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_zjqq(v12, v11, (_DWORD)a2, (unsigned int)&PKEY_Launcher_Order, 2, v13);
  }
  *((_DWORD *)a3 + 8) = 0;
  v14 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))a1->lpVtbl->GetValue)(
          a1,
          &PKEY_Launcher_ViewID,
          &pvar);
  LOBYTE(v17) = v14;
  if ( v14 < 0
    || (pvar.vt ? (v17 = PropVariantToUInt32(&pvar, (ULONG *)a3 + 8)) : (v17 = -2147023728),
        PropVariantClear_0(&pvar),
        v17 < 0) )
  {
    *((_DWORD *)a3 + 8) = -1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_zjqq(v16, v15, (_DWORD)a2, (unsigned int)&PKEY_Launcher_ViewID, 6, v17);
  }
  lpVtbl = a1->lpVtbl;
  pulRet = 0;
  v21 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, PROPVARIANT *))lpVtbl->GetValue)(
          a1,
          &PKEY_Launcher_TileSize,
          &pvar);
  if ( v21 >= 0
    && (pvar.vt ? (v21 = PropVariantToUInt32(&pvar, &pulRet)) : (v21 = -2147023728), PropVariantClear_0(&pvar), v21 >= 0) )
  {
    switch ( pulRet )
    {
      case 1u:
        *((_DWORD *)a3 + 6) = 1;
        goto LABEL_26;
      case 2u:
        *((_DWORD *)a3 + 6) = 2;
        goto LABEL_26;
      case 3u:
        *((_DWORD *)a3 + 6) = 3;
        goto LABEL_26;
    }
  }
  else
  {
    pulRet = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_zjqq(v20, v19, (_DWORD)a2, (unsigned int)&PKEY_Launcher_TileSize, 8, v21);
  }
  *((_DWORD *)a3 + 6) = 0;
LABEL_26:
  if ( v21 >= 0 && (int)ReadTileItem_UInt32(a2, a1, &PKEY_Tile_FencePost, 0, &v25) >= 0 )
  {
    if ( v25 == 1 )
    {
      v22 = 0LL;
    }
    else if ( v25 == 2 )
    {
      v22 = 2LL;
    }
    else
    {
      v22 = 1LL;
    }
    CTileLayoutData::SetFencePostValue(a3, v22);
    *((_DWORD *)a3 + 10) = 0;
    if ( (int)ReadTileItem_UInt32(a2, a1, &PKEY_Launcher_ItemFlags, 0, &v25) >= 0 && (v25 & 4) != 0 )
      *((_DWORD *)a3 + 10) |= 1u;
  }
}
