/*
 * XREFs of ?_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D1D4
 * Callers:
 *     ?_SetVerbsToTarget@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAVElement@DirectUI@@W4COMMANDBAR_MODE@@_N@Z @ 0x18010CDF4 (-_SetVerbsToTarget@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSi.c)
 *     ?_EnsureCustomizeButton@CCommandBar@@AEAAJXZ @ 0x18010D260 (-_EnsureCustomizeButton@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D214 (-_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@Dire.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 */

__int64 __fastcall CCommandBar::_CreateCustomizeButton(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // r11d
  _BYTE v7[40]; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  result = TileVerbs::GetTileVerb(35LL, v7);
  if ( (int)result >= 0 )
    return CCommandBar::_CreateButton(v5, v7, v6);
  return result;
}
