/*
 * XREFs of ?_StoreVerbsForETW@CCommandBar@@AEAAXAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CBF4
 * Callers:
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 * Callees:
 *     ?GetAt@?$CTSimpleFixedArray@UTileVerb@TileVerbs@@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@QEBAJ_KAEAUTileVerb@TileVerbs@@@Z @ 0x1802CDEF8 (-GetAt@-$CTSimpleFixedArray@UTileVerb@TileVerbs@@V-$CSimpleArrayStandardCompareHelper@UTileVerb@.c)
 */

void __fastcall CCommandBar::_StoreVerbsForETW(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 i; // r10
  __int64 v4; // r9
  __int64 v5; // r11
  _DWORD v6[10]; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)(a1 + 320) = 0LL;
  v2 = 0LL;
  for ( i = a2; v2 < *(_QWORD *)(i + 8); v2 = v4 + 1 )
  {
    if ( v2 >= 0x40 )
      break;
    if ( (int)CTSimpleFixedArray<TileVerbs::TileVerb,CSimpleArrayStandardCompareHelper<TileVerbs::TileVerb>>::GetAt(
                i,
                v2,
                v6) >= 0 )
      *(_QWORD *)(v5 + 320) += 1LL << SLOBYTE(v6[0]);
  }
}
