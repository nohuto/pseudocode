/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUTileVerb@TileVerbs@@@Z @ 0x1802DBEDC
 * Callers:
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUTileVerb@TileVerbs@@AEB_KPEA_K@Z @ 0x1802D377C (-_AddUpdateItem@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVe.c)
 *     ?_RehashTable@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802D90FC (-_RehashTable@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVerb.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  _DWORD *v8; // rcx

  v5 = CalculateZobelHash(a3, 0x20uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + 48 * v5);
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[2] == *(_DWORD *)a3 )
      return v6 + 48 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 48 * v5;
}
