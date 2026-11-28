/*
 * XREFs of ?s_AreVerbsEqual@CCommandBar@@CA_NPEBG0_N@Z @ 0x1802E4A00
 * Callers:
 *     ?_AreVerbsChanging@CCommandBar@@AEAA_NAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CAE0 (-_AreVerbsChanging@CCommandBar@@AEAA_NAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CS.c)
 *     ?_GetButtonPositionWhenComplete@CCommandBar@@AEBAHPEBGAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E2D54 (-_GetButtonPositionWhenComplete@CCommandBar@@AEBAHPEBGAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@.c)
 *     ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714 (-_PrepareForAnimations@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-.c)
 * Callees:
 *     <none>
 */

bool __fastcall CCommandBar::s_AreVerbsEqual(LPCWCH lpString1, LPCWCH a2, char a3)
{
  bool result; // al
  unsigned int v7; // ebx

  result = CompareStringOrdinal(lpString1, -1, a2, -1, 0) == 2;
  if ( a3 && !result )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 4 )
        break;
      result = CompareStringOrdinal(lpString1, -1, (LPCWCH)off_18068E560[2 * v7], -1, 0) == 2
            && CompareStringOrdinal(a2, -1, (LPCWCH)off_18068E560[2 * v7 + 1], -1, 0) == 2
            || CompareStringOrdinal(a2, -1, (LPCWCH)off_18068E560[2 * v7], -1, 0) == 2
            && CompareStringOrdinal(lpString1, -1, (LPCWCH)off_18068E560[2 * v7 + 1], -1, 0) == 2;
      ++v7;
    }
    while ( !result );
  }
  return result;
}
