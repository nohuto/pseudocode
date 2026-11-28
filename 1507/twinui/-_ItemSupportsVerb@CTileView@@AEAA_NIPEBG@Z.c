/*
 * XREFs of ?_ItemSupportsVerb@CTileView@@AEAA_NIPEBG@Z @ 0x1802D6120
 * Callers:
 *     ?OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagRECT@@@Z @ 0x1802D0480 (-OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagR.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D53C4 (-_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV-$CCoSimpleArray@UTileVerb@.c)
 *     ?_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N33@Z @ 0x1802D5728 (-_GetVerbsForSelectedItem@CTileView@@AEAAJ_K_NPEAV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPP.c)
 */

char __fastcall CTileView::_ItemSupportsVerb(__int64 **this, int a2, const WCHAR *a3)
{
  char v4; // bl
  void *v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // edi
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-38h]
  __int64 v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp-10h]
  __int64 v19; // [rsp+78h] [rbp-8h]

  v16 = 0LL;
  v4 = 1;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( (int)CTileView::_GetVerbsForSelectedItem(this, a2, 1, (__int64)&v16, 0LL, 0LL, 0LL) >= 0 && (v6 = 0, v17) )
  {
    v7 = 0LL;
    while ( CompareStringOrdinal(*(LPCWCH *)(v16 + 32 * v7 + 8), -1, a3, -1, 0) != 2 )
    {
      v7 = ++v6;
      if ( v6 >= v17 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( (int)CTileView::_GetResizeVerbsUntilSizeCap(v5, 2u, (__int64)&v12) >= 0 && (v8 = 0, v13) )
    {
      v9 = v12;
      v10 = 0LL;
      while ( CompareStringOrdinal(*(LPCWCH *)(32 * v10 + v9 + 8), -1, a3, -1, 0) != 2 )
      {
        v10 = ++v8;
        if ( v8 >= v13 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      v4 = 0;
    }
    CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&v12);
  }
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)&v16);
  return v4;
}
