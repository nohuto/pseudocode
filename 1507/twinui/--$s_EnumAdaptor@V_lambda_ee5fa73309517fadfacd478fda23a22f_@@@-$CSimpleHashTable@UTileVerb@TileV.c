/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ee5fa73309517fadfacd478fda23a22f_@@@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ee5fa73309517fadfacd478fda23a22f_@@AEBUTileVerb@TileVerbs@@AEA_K@Z @ 0x1802CC860
 * Callers:
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 * Callees:
 *     _lambda_3eee33768b8481d94e8cf537120c6bd4_::operator() @ 0x1802CCE88 (_lambda_3eee33768b8481d94e8cf537120c6bd4_--operator().c)
 */

_BOOL8 __fastcall CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ee5fa73309517fadfacd478fda23a22f_>(
        __int64 **a1,
        _OWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int128 v4; // xmm1
  __int64 v5; // r8
  __int64 v6; // rcx
  _OWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a1;
  v4 = a2[1];
  v5 = *a3;
  v8[0] = *a2;
  v6 = *v3;
  v8[1] = v4;
  return (unsigned __int8)lambda_3eee33768b8481d94e8cf537120c6bd4_::operator()(v6, v8, v5) != 0;
}
