/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@UTileVerb@TileVerbs@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@QEBAJ_KAEAUTileVerb@TileVerbs@@@Z @ 0x1802CDEF8
 * Callers:
 *     ?_StoreVerbsForETW@CCommandBar@@AEAAXAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CBF4 (-_StoreVerbsForETW@CCommandBar@@AEAAXAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSi.c)
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<TileVerbs::TileVerb,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>>::GetAt(
        __int64 *a1,
        unsigned __int64 a2,
        _OWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1

  result = 2147650721LL;
  if ( a2 < a1[1] )
  {
    v4 = *a1;
    v5 = 32 * a2;
    *a3 = *(_OWORD *)(v5 + *a1);
    v6 = *(_OWORD *)(v5 + v4 + 16);
    result = 0LL;
    a3[1] = v6;
  }
  return result;
}
