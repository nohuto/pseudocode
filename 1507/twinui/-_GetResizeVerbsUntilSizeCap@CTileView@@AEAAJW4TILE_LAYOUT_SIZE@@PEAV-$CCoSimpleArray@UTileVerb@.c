/*
 * XREFs of ?_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D53C4
 * Callers:
 *     ?_GetResizeVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D514C (-_GetResizeVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?_ItemSupportsVerb@CTileView@@AEAA_NIPEBG@Z @ 0x1802D6120 (-_ItemSupportsVerb@CTileView@@AEAA_NIPEBG@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ??$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@?$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_SUBSCRIPTION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_SUBSCRIPTION_REQUEST@@@@@@QEAAJAEBUTILE_SUBSCRIPTION_REQUEST@@PEA_K@Z @ 0x1802B38E0 (--$_Add@AEBUTILE_SUBSCRIPTION_REQUEST@@@-$CTSimpleArray@UTILE_SUBSCRIPTION_REQUEST@@$0PPPPPPPO@V.c)
 *     IsTileSmaller @ 0x18051DCAC (IsTileSmaller.c)
 */

__int64 __fastcall CTileView::_GetResizeVerbsUntilSizeCap(void *a1, unsigned int a2, __int64 a3)
{
  int TileVerb; // ebx
  unsigned __int64 v5; // r8
  unsigned __int64 v7; // rdi
  void *v8; // r8
  void *v9; // r8
  void *v10; // r8
  void *v11; // r8
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  void *v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = a1;
  TileVerb = 0;
  v5 = *(_QWORD *)(a3 + 24);
  if ( v5 < 4 )
  {
    v7 = 2 * v5;
    if ( !is_mul_ok(v5, 2uLL) )
      return (unsigned int)-2147024362;
    if ( v7 < 0xFFFFFFFF )
    {
      if ( v7 < 4 )
        v7 = 4LL;
    }
    else
    {
      v7 = 4294967294LL;
    }
    v14 = 0LL;
    if ( is_mul_ok(v7, 0x20uLL) )
    {
      TileVerb = CTCoAllocPolicy::Realloc(
                   (IMalloc *)&v14,
                   (v7 * (unsigned __int128)0x20uLL) >> 64,
                   *(void **)a3,
                   32 * v7,
                   &v14);
      if ( TileVerb >= 0 )
      {
        *(_QWORD *)a3 = v14;
        *(_QWORD *)(a3 + 24) = v7;
      }
    }
    else
    {
      TileVerb = -2147024362;
    }
  }
  if ( TileVerb >= 0 )
  {
    TileVerb = TileVerbs::GetTileVerb(29, v13);
    if ( TileVerb >= 0 )
    {
      CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
        a3,
        v13,
        v8);
      TileVerb = TileVerbs::GetTileVerb(30, v13);
      if ( TileVerb >= 0 )
      {
        CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
          a3,
          v13,
          v9);
        if ( (unsigned int)IsTileSmaller(1LL, a2) || a2 == 1 )
        {
          TileVerb = TileVerbs::GetTileVerb(31, v13);
          if ( TileVerb >= 0 )
          {
            CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
              a3,
              v13,
              v10);
            if ( (unsigned int)IsTileSmaller(2LL, a2) || a2 == 2 )
            {
              TileVerb = TileVerbs::GetTileVerb(32, v13);
              if ( TileVerb >= 0 )
                CTSimpleArray<TILE_SUBSCRIPTION_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_SUBSCRIPTION_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_SUBSCRIPTION_REQUEST>>::_Add<TILE_SUBSCRIPTION_REQUEST const &>(
                  a3,
                  v13,
                  v11);
            }
          }
        }
      }
    }
  }
  return (unsigned int)TileVerb;
}
