/*
 * XREFs of ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C
 * Callers:
 *     ?GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802A9200 (-GetVerbs@CLauncherVerbProvider@@UEAAJPEAUIShellItem@@PEAUIResizableElement@@_NPEAV-$CCoSimpleAr.c)
 *     ?GetKnownTile@CAppTileHelper@@QEAA?AW4KNOWNTILE@1@XZ @ 0x18051C604 (-GetKnownTile@CAppTileHelper@@QEAA-AW4KNOWNTILE@1@XZ.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsInboxAppTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB8C (-IsInboxAppTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CDB0 (-IsUserPinnedTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?GetTileLayoutSize@CItemStateStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C26C (-GetTileLayoutSize@CItemStateStoreTileHelper@@QEAA-AW4TILE_LAYOUT_SIZE@@XZ.c)
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelect.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001118C (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CTileHelperBase::GetPropertyStoreUInt32WithDefault(
        CTileHelperBase *this,
        const struct _tagpropertykey *a2,
        LONG a3)
{
  bool v3; // sf
  unsigned __int32 v4; // ebx
  GUID fmtid; // xmm0
  int v6; // eax
  unsigned __int32 v7; // ecx
  GUID v9; // [rsp+20h] [rbp-28h] BYREF
  DWORD pid; // [rsp+30h] [rbp-18h]
  LONG v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(int *)this < 0;
  v4 = a3;
  v11 = a3;
  if ( !v3 )
  {
    fmtid = a2->fmtid;
    pid = a2->pid;
    v9 = fmtid;
    v6 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((__int64)this + 16, (__int128 *)&v9, &v11);
    v7 = v11;
    if ( v6 < 0 )
      return v4;
    return v7;
  }
  return v4;
}
