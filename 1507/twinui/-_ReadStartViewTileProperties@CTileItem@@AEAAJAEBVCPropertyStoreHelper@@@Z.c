/*
 * XREFs of ?_ReadStartViewTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x180333B8C
 * Callers:
 *     ?_Initialize@CTileItem@@AEAAJXZ @ 0x180332CAC (-_Initialize@CTileItem@@AEAAJXZ.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801BD1D4 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x1803339A0 (-_ReadGenericTileProperties@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_SetSystemBadge@CTileItem@@AEAAXI@Z @ 0x180333CA4 (-_SetSystemBadge@CTileItem@@AEAAXI@Z.c)
 */

__int64 __fastcall CTileItem::_ReadStartViewTileProperties(
        ULONG *this,
        const struct CPropertyStoreHelper *a2,
        __int64 a3)
{
  int GenericTileProperties; // esi
  ULONG v6; // ecx
  unsigned int v7; // edx
  struct _tagpropertykey v9; // [rsp+20h] [rbp-20h] BYREF
  ULONG v10; // [rsp+70h] [rbp+30h] BYREF

  GenericTileProperties = CTileItem::_ReadGenericTileProperties((CTileItem *)this, a2, a3);
  if ( GenericTileProperties < 0 )
    return (unsigned int)GenericTileProperties;
  v9 = PKEY_Launcher_TileSize;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
    (__int64 *)a2,
    (__int128 *)&v9,
    0,
    this + 58);
  v6 = this[56];
  if ( ((v6 - 4) & 0xFFFFFFFD) == 0 )
  {
    v7 = 10;
    goto LABEL_8;
  }
  v7 = 7;
  if ( v6 == 7 )
  {
    v7 = 12;
LABEL_8:
    CTileItem::_SetSystemBadge((CTileItem *)this, v7);
    goto LABEL_9;
  }
  if ( v6 == 3 )
    goto LABEL_8;
LABEL_9:
  v9.pid = 5;
  v9.fmtid = (GUID)PKEY_Tile_Foreground;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(a2, (__int128 *)&v9, this + 26) < 0 )
  {
    this[27] = CImmersiveColor::GetColor(0xAu);
    this[26] = CImmersiveColor::GetColor(0xBu);
  }
  v9.pid = 14;
  v9.fmtid = (GUID)PKEY_Tile_Flags;
  CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
    (__int64 *)a2,
    (__int128 *)&v9,
    0xA1u,
    &v10);
  this[34] = v10;
  return (unsigned int)GenericTileProperties;
}
