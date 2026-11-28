/*
 * XREFs of ?_AreVerbsChanging@CCommandBar@@AEAA_NAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CAE0
 * Callers:
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_QueueVerbs@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E3E80 (-_QueueVerbs@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleAr.c)
 * Callees:
 *     ?s_AreVerbsEqual@CCommandBar@@CA_NPEBG0_N@Z @ 0x1802E4A00 (-s_AreVerbsEqual@CCommandBar@@CA_NPEBG0_N@Z.c)
 */

char __fastcall CCommandBar::_AreVerbsChanging(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v6; // rdi
  __int64 i; // rsi

  v2 = *(_QWORD *)(a1 + 648);
  v3 = 0;
  if ( v2 != a2[1] )
    return 1;
  v6 = 0LL;
  if ( v2 )
  {
    for ( i = 0LL;
          CCommandBar::s_AreVerbsEqual(*(LPCWCH *)(i + *(_QWORD *)(a1 + 640) + 8), *(LPCWCH *)(i + *a2 + 8), 0);
          i += 32LL )
    {
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 648) )
        return v3;
    }
    return 1;
  }
  return v3;
}
