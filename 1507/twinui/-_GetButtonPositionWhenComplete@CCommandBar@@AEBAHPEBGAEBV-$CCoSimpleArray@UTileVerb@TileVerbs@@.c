/*
 * XREFs of ?_GetButtonPositionWhenComplete@CCommandBar@@AEBAHPEBGAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@_N@Z @ 0x1802E2D54
 * Callers:
 *     ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714 (-_PrepareForAnimations@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-.c)
 *     ?_ShouldDeleteButton@CCommandBar@@AEBAJPEAUICommandButton@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@HAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEA_N@Z @ 0x1802E4120 (-_ShouldDeleteButton@CCommandBar@@AEBAJPEAUICommandButton@@PEAV-$DynamicArray@PEAVElement@Direct.c)
 * Callees:
 *     ?s_AreVerbsEqual@CCommandBar@@CA_NPEBG0_N@Z @ 0x1802E4A00 (-s_AreVerbsEqual@CCommandBar@@CA_NPEBG0_N@Z.c)
 */

__int64 __fastcall CCommandBar::_GetButtonPositionWhenComplete(__int64 a1, const WCHAR *a2, __int64 a3, bool a4)
{
  int v4; // r12d
  __int64 v5; // rbp
  int v6; // edi
  __int64 v7; // r15
  __int64 v11; // r13
  unsigned int v12; // ebx

  v4 = 0;
  v5 = 0LL;
  v6 = -1;
  v7 = *(int *)(a3 + 8);
  v11 = 0LL;
  do
  {
    if ( v5 >= v7 )
      break;
    if ( CCommandBar::s_AreVerbsEqual(a2, *(LPCWCH *)(v11 + *(_QWORD *)a3 + 8), a4) )
      v6 = v4;
    ++v4;
    ++v5;
    v11 += 32LL;
  }
  while ( v6 < 0 );
  v12 = -1;
  if ( v6 >= 0 )
    return (unsigned int)(v7 - v6 - 1);
  return v12;
}
